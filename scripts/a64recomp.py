#!/usr/bin/env python3
"""
a64recomp.py -- Verified AArch64-to-C++ Static Recompiler for GTA: San Andreas Linux (v2.11.311)

Decodes raw 32-bit ARMv8-A machine instructions directly from libGame.so (and libc++_shared.so),
applies verified Linux gameplay patches, and emits optimized native x86_64 C++ translation units
grouped by architectural subsystem.
"""

import os
import sys
import json
import struct
import re
import argparse
import subprocess
from collections import defaultdict, Counter

SCRIPT_DIR = os.path.dirname(os.path.abspath(__file__))
PROJECT_ROOT = os.path.dirname(SCRIPT_DIR)

# Linux gameplay instruction patches from source/hooks/hook_patches.c (applied before lifting!)
LINUX_INSN_PATCHES = {
    0x46bf44: 0xd503201f,  # CCamera::CamControl NOP (allow camera mode cycling on PC keyboard)
    0x46c5b4: 0xd503201f,  # CCamera::CamControl NOP (allow camera cycling in vehicles)
    # 0x457c88 kept at stock 'b 0x457d4c' so gamepad on-foot follow-cam works properly
    0x48d108: 0xd65f03c0,  # CEntity::ModifyMatrixForCrane ret (keep SF/LV decorative tower cranes stationary like PC)
    0x5116ec: 0x52801ff3,  # CHud::DrawRadar mov w19, #0xff
    0x518a8c: 0x52801ff3,  # CRadar::DrawRadarMap mov w19, #0xff
    0x518eb0: 0x52801fe8,  # CRadar::DrawBlips mov w8, #0xff
    0x7097b4: 0x710fa11f,  # PointerClicked cmp w8, #0x3e8 (1000ms desktop click threshold)
    0x71048c: 0x7107d11f,  # FlowScreen::Update cmp w8, #0x1f4 (500ms carousel click threshold)
    0x6cc848: 0x1400003e,  # CPlane::ProcessControlInputs b 0x6cc940 (disable KB/M mouse-steering; gamepad unaffected)
    0x6c8850: 0x14000020,  # CHeli::ProcessControlInputs b 0x6c88d0 (disable KB/M mouse-steering; gamepad unaffected)
    0x6c87b0: 0x1400001e,  # CHeli::ProcessControlInputs b 0x6c8828 (keep KB/M W/S separate from pitch; gamepad unaffected)
}

# Zero-overhead live runtime config checks emitted inline at exact instruction PCs!
# Tuple: (cpp_statement, extra_labels_to_register)
LINUX_RUNTIME_COND_PATCHES = {
    # CWidgetPlayerInfo::DrawWanted (0x35161c, stock: b.gt 0x351628) -> always draw when show_wanted_stars=1
    0x35161c: ("if (g_cfg_show_wanted_stars || fl.cond(12)) goto L_351628;", (0x351628,)),
    # CStreaming::Update (0x3aea04, stock: mov w8, #0x42480000 = 50.0f) -> raise airborne model-stream altitude cutoff
    0x3aea04: ("{ extern float g_cfg_fly_stream_alt; uint32_t _u; __builtin_memcpy(&_u, &g_cfg_fly_stream_alt, 4); ctx->x[8] = (uint64_t)_u; }", ()),
    # CStreaming::AddModelsToRequestList (0x3aed3c, stock: mov w10, #0x42a00000 = 80.0f) -> expand outdoor pre-stream radius
    0x3aed3c: ("{ extern float g_cfg_stream_radius; uint32_t _u; __builtin_memcpy(&_u, &g_cfg_stream_radius, 4); ctx->x[10] = (uint64_t)_u; }", ()),
    # CColStore::LoadCollision (0x3c2420, stock: bl 0x4b2f74) -> expand outdoor .col streaming ring when vehicle_spawn_scale > 1.0 so distant spawned traffic & parked cars always hit real ground collision in ProcessVerticalLine
    0x3c2420: ("{ extern float g_cfg_vehicle_spawn_scale; uint64_t _qt = ctx->x[0], _cb = ctx->x[2]; float _cx = ctx->v[9].f32[0], _cy = ctx->v[8].f32[0]; recomp_g_4b2f74(ctx); if (g_cfg_vehicle_spawn_scale > 1.01f && _qt != 0 && a64_ld<uint32_t>(ctx->x[20]) == 0) { float _ex = 170.0f * (g_cfg_vehicle_spawn_scale - 1.0f); if (_ex > 255.0f) _ex = 255.0f; static const float _ox[8] = { 1.0f, -1.0f, 0.0f, 0.0f, 0.70710678f, -0.70710678f, 0.70710678f, -0.70710678f }; static const float _oy[8] = { 0.0f, 0.0f, 1.0f, -1.0f, 0.70710678f, 0.70710678f, -0.70710678f, -0.70710678f }; for (int _i = 0; _i < 8; _i++) { a64_st_raw<float>(ctx->sp + 0x0ULL, _cx + _ox[_i] * _ex); a64_st_raw<float>(ctx->sp + 0x4ULL, _cy + _oy[_i] * _ex); ctx->x[0] = _qt; ctx->x[1] = ctx->sp; ctx->x[2] = _cb; recomp_g_4b2f74(ctx); } if (_ex > 115.0f) { float _h = _ex * 0.5f; for (int _i = 0; _i < 4; _i++) { a64_st_raw<float>(ctx->sp + 0x0ULL, _cx + _ox[_i] * _h); a64_st_raw<float>(ctx->sp + 0x4ULL, _cy + _oy[_i] * _h); ctx->x[0] = _qt; ctx->x[1] = ctx->sp; ctx->x[2] = _cb; recomp_g_4b2f74(ctx); } } a64_st_raw<float>(ctx->sp + 0x0ULL, _cx); a64_st_raw<float>(ctx->sp + 0x4ULL, _cy); } }", ()),
    # CCarCtrl::GenerateCarCreationCoors2 (0x3c7f74, stock: fmul s14, s14, s0) -> clamp 1.5x boat-branch maxDist inside CPathFind +/-350m loaded radius
    0x3c7f74: ("{ extern float g_cfg_vehicle_spawn_scale; float _r = (ctx->v[14].f32[0] * ctx->v[0].f32[0]); if (g_cfg_vehicle_spawn_scale > 1.01f && _r > 335.0f) _r = 335.0f; ctx->v[14].u128 = 0; ctx->v[14].f32[0] = _r; }", ()),
    # CCarCtrl::GenerateCarCreationCoors2 (0x3c7fc4, stock: and w26, w0, #0xffff) -> forward-seed extended road walk right near the target circle (0.96*maxDist) so 1-2 hops cross maxDist reliably in either direction
    0x3c7fc4: ("{ extern float g_cfg_vehicle_spawn_scale; if (g_cfg_vehicle_spawn_scale > 1.01f && (a64_ld_raw<uint32_t>(ctx->sp + 0x4cULL) & 1U) && ctx->v[14].f32[0] > 155.0f) { uint64_t _tp = a64_ld<uint64_t>(g_recomp_game_base + 0x838308ULL); uint32_t _oa = (uint32_t)ctx->x[0] & 0xffffU, _oi = (uint32_t)ctx->x[0] >> 16; uint64_t _oarr = (_tp != 0 && _oa < 64U) ? a64_ld<uint64_t>(_tp + 0x1008ULL + ((uint64_t)_oa << 3)) : 0ULL; bool _water = (_oarr != 0) && ((a64_ld<uint16_t>(_oarr + (uint64_t)_oi * 0x28ULL + 0x20ULL) & 0x80U) != 0); if (!_water && _tp != 0) { float _dx = ctx->v[13].f32[0], _dy = ctx->v[8].f32[0], _dl = std::sqrt(_dx * _dx + _dy * _dy); if (_dl > 0.01f) { uint64_t _ox0 = ctx->x[0]; A64VReg _s8 = ctx->v[8], _s9 = ctx->v[9], _s10 = ctx->v[10], _s11 = ctx->v[11], _s12 = ctx->v[12], _s13 = ctx->v[13], _s14 = ctx->v[14], _s15 = ctx->v[15]; _dx /= _dl; _dy /= _dl; static uint32_t _prng = 0x9e3779b9U; _prng ^= _prng << 13; _prng ^= _prng >> 17; _prng ^= _prng << 5; float _u = (float)(_prng & 0xffffU) * (1.0f / 32767.5f) - 1.0f; float _half = (_s10.f32[0] > 0.80f) ? 0.42f : ((_s10.f32[0] < 0.0f) ? 3.14159f : 0.62f); float _ang = _u * _half, _ca = std::cos(_ang), _sa = std::sin(_ang); float _rx = _dx * _ca - _dy * _sa, _ry = _dx * _sa + _dy * _ca; float _pr = _s14.f32[0] * 0.96f; float _pz = (_oarr != 0) ? std::ldexp((float)a64_ld<int16_t>(_oarr + (uint64_t)_oi * 0x28ULL + 0x14ULL), -3) : _s15.f32[0]; ctx->x[0] = _tp; ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _s12.f32[0] + _rx * _pr; ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _s11.f32[0] + _ry * _pr; ctx->v[2].u128 = 0; ctx->v[2].f32[0] = _pz; ctx->v[3].u128 = 0; ctx->v[3].f32[0] = 110.0f; ctx->x[1] = 0ULL; ctx->x[2] = (uint64_t)(a64_ld_raw<uint32_t>(ctx->sp + 0x64ULL) & 1U); ctx->x[3] = 0ULL; ctx->x[4] = 0ULL; ctx->x[5] = 0ULL; ctx->x[6] = 1ULL; recomp_g_3f9e1c(ctx); ctx->v[8] = _s8; ctx->v[9] = _s9; ctx->v[10] = _s10; ctx->v[11] = _s11; ctx->v[12] = _s12; ctx->v[13] = _s13; ctx->v[14] = _s14; ctx->v[15] = _s15; if (((uint32_t)ctx->x[0] & 0xffffU) == 0xffffU) ctx->x[0] = _ox0; } } } } ctx->x[26] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[0] & 0xffffU));", ()),
    # CCarCtrl::GenerateCarCreationCoors2 (0x3c84f0, stock: mov w8, #0x43660000 = 230.0f) -> scale road-walk abort cap with vehicle_spawn_scale so extended traffic spawn never starves
    0x3c84f0: ("{ extern float g_cfg_vehicle_spawn_scale; float _d = 230.0f * g_cfg_vehicle_spawn_scale; uint32_t _u; __builtin_memcpy(&_u, &_d, 4); ctx->x[8] = (uint64_t)_u; }", ()),
    # CCarCtrl::GenerateRandomCars (0x3c8b04, stock: cmp w8, #0x2c = 44) -> raise NumRandomCars hard cap up to 68 at 2.5x (leaving 42+ free slots in 110-slot CVehicle pool)
    0x3c8b04: ("{ extern float g_cfg_vehicle_spawn_scale; uint32_t _cap = 0x2cU; if (g_cfg_vehicle_spawn_scale > 1.01f) { float _c = 44.0f + 16.0f * (g_cfg_vehicle_spawn_scale - 1.0f); if (_c > 68.0f) _c = 68.0f; _cap = (uint32_t)_c; } (void)(fl.subs32((uint32_t)ctx->x[8], _cap)); }", ()),
    # CCarCtrl::GenerateRandomCars (0x3c8b5c, stock: bl GenerateOneRandomCar) -> run 4 spawn attempts/frame instead of 2 when vehicle_spawn_scale > 1.0 so extended streets refill rapidly
    0x3c8b5c: ("{ extern float g_cfg_vehicle_spawn_scale; recomp_g_3c8b9c(ctx); if (g_cfg_vehicle_spawn_scale > 1.01f) { recomp_g_3c8b9c(ctx); recomp_g_3c8b9c(ctx); } }", ()),
    # CCarCtrl::GenerateOneRandomCar (0x3c8c88, stock: fcsel s12, s0, s11, ne) -> scale effective traffic density cap by scale^2 (area-proportional) so streets stay densely populated (preserves 0.0 mission overrides)
    0x3c8c88: ("{ extern float g_cfg_vehicle_spawn_scale; float _m = fl.cond(1) ? ctx->v[0].f32[0] : ctx->v[11].f32[0]; if (g_cfg_vehicle_spawn_scale > 1.01f && _m > 0.0f) { float _s = g_cfg_vehicle_spawn_scale; _m *= (_s * _s); } ctx->v[12].u128 = 0; ctx->v[12].f32[0] = _m; }", ()),
    # CCarCtrl::GenerateOneRandomCar (0x3c8ee8, stock: eor w23, w8, #0x1) -> use 3:1 forward-to-rear spawn cadence on foot/slow driving when vehicle_spawn_scale > 1.0 (matches fast-driving cadence and prevents rear-spawn starvation)
    0x3c8ee8: ("{ extern float g_cfg_vehicle_spawn_scale; if (g_cfg_vehicle_spawn_scale > 1.01f) { static uint32_t _fwd_rr = 0; ctx->x[23] = (uint64_t)(((_fwd_rr++) & 3U) != 0U ? 1U : 0U); } else { ctx->x[23] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[8] ^ 0x1U)); } }", ()),
    # CCarCtrl::GenerateOneRandomCar (0x3c8f70, stock: ldr s0, [x22, #0xf8]) -> distribute extended forward on-screen spawns across 5 even tiers from stock 150m edge to 335m (coprime with 3 forward calls/frame, zero parity lock)
    0x3c8f70: ("{ extern float g_cfg_vehicle_spawn_scale; A64VReg _v = a64_ld_v32(ctx->x[22] + 0xf8ULL); if (g_cfg_vehicle_spawn_scale > 1.01f && ((uint32_t)ctx->x[23] & 1U)) { static uint32_t _rr = 0; static const float _tiers[5] = { 0.06f, 0.28f, 0.52f, 0.76f, 1.0f }; float _s = 1.0f + (g_cfg_vehicle_spawn_scale - 1.0f) * _tiers[_rr]; _rr = (_rr + 1U) % 5U; float _m = _v.f32[0] * _s; if (_m * 160.0f > 335.0f) _m = 335.0f / 160.0f; _v.f32[0] = _m; } ctx->v[0] = _v; }", ()),
    # CCarCtrl::GenerateOneRandomCar (0x3ca1cc, stock: fmul s4, s2, s4) -> scale post-spawn on-screen MAX distance by vehicle_spawn_scale while keeping stock 150m/120m anti-pop-in MIN floor
    0x3ca1cc: ("{ extern float g_cfg_vehicle_spawn_scale; float _r = (ctx->v[2].f32[0] * ctx->v[4].f32[0] * g_cfg_vehicle_spawn_scale); ctx->v[4].u128 = 0; ctx->v[4].f32[0] = _r; }", ()),
    # CCarCtrl::PossiblyRemoveVehicle (0x3cd30c, stock: b.eq 0x3cd6cc) -> skip offscreen despawn when enabled
    0x3cd30c: ("if (!g_cfg_no_offscreen_despawn && fl.cond(0)) goto L_3cd6cc;", (0x3cd6cc,)),
    # CCarCtrl::PossiblyRemoveVehicle (0x3cd314, stock: ldr s0, [x20, #0xf8]) -> directional despawn envelope: full scaled radius (up to 372m) in forward +/-70 deg wedge, capped at 1.12x (~166m) behind camera so no_offscreen_despawn=1 never traps 70% of traffic out of sight behind the player
    0x3cd314: ("{ extern float g_cfg_vehicle_spawn_scale; A64VReg _v = a64_ld_v32(ctx->x[20] + 0xf8ULL); float _sc = g_cfg_vehicle_spawn_scale; if (_sc > 1.01f) { uint64_t _mat = a64_ld<uint64_t>(ctx->x[19] + 0x18ULL); uint64_t _vp = _mat ? (_mat + 0x30ULL) : (ctx->x[19] + 0x8ULL); float _rx = a64_ld<float>(_vp) - ctx->v[8].f32[0]; float _ry = a64_ld<float>(_vp + 4ULL) - ctx->v[9].f32[0]; float _d = ctx->v[11].f32[0]; float _fx = a64_ld<float>(ctx->x[20] + 0xe0ULL); float _fy = a64_ld<float>(ctx->x[20] + 0xe4ULL); float _fl = std::sqrt(_fx * _fx + _fy * _fy); if (_d > 1.0f && _fl > 0.01f) { float _dot = (_rx * _fx + _ry * _fy) / (_d * _fl); float _rear = (_sc > 1.12f) ? 1.12f : _sc; if (_dot <= 0.0f) { _sc = _rear; } else if (_dot < 0.35f) { _sc = _rear + (_sc - _rear) * (_dot * (1.0f / 0.35f)); } } } _v.f32[0] *= _sc; ctx->v[0] = _v; }", ()),
    # CCamera::Process (0x471c80, stock: fmul s1, s1, s2) -> scale building high-detail LOD distance (m_fLODDistMultiplier)
    0x471c80: ("{ extern float g_cfg_building_lod_scale; float _r = (ctx->v[1].f32[0] * ctx->v[2].f32[0] * g_cfg_building_lod_scale); ctx->v[1].u128 = 0; ctx->v[1].f32[0] = _r; }", ()),
    # CRenderer::ScanWorld (0x4b4258, stock: mov w9, #0x43960000 = 300.0f) -> extend normal-entity frustum scan capped by cam->farPlane (and trim car reflection pass to farPlane+60m)
    0x4b4258: ("{ extern float g_cfg_detail_scan_dist; float _far = a64_ld_raw<float>(ctx->sp + 0x20ULL); float _d; if (a64_ld<uint8_t>(g_recomp_game_base + 0xca43e8ULL) != 0 && _far > 0.0f) { _d = _far + 60.0f; if (_d > 300.0f) _d = 300.0f; } else { _d = g_cfg_detail_scan_dist; if (_far > 0.0f && _d > _far) _d = _far; if (_d < 300.0f) _d = 300.0f; } uint32_t _u; __builtin_memcpy(&_u, &_d, 4); ctx->x[9] = (uint64_t)_u; }", ()),
    # CRenderer::ConstructRenderList (0x4b4838, stock: mov w8, #0x42480000 = 50.0f) -> raise ms_bInTheSky flight-streaming cutoff
    0x4b4838: ("{ extern float g_cfg_fly_stream_alt; uint32_t _u; __builtin_memcpy(&_u, &g_cfg_fly_stream_alt, 4); ctx->x[8] = (uint64_t)_u; }", ()),
    # CRenderer::PreRender (0x4b4aa8/4b4b28/4b4b94/4b4bf4, stock: blr x8 = entity->PreRender()) ->
    # mark visible vehicles' root RwFrame dirty after PreRender so child modelling updates (bike chassis/forks/wheels,
    # tank turret/cannon, doors/wheels) always sync to LTM on BOTH even and odd frames under reflection_update_interval > 1
    0x4b4aa8: ("{ uint64_t _ent = ctx->x[0]; recomp_dispatch(ctx, ctx->x[8]); if (_ent != 0ULL && ((a64_ld<uint8_t>(_ent + 0x5aULL) & 7U) == 2U)) { uint64_t _rwo = a64_ld<uint64_t>(_ent + 0x20ULL); if (_rwo != 0ULL) { uint64_t _frm = a64_ld<uint64_t>(_rwo + 0x8ULL); if (_frm != 0ULL) { ctx->x[0] = _frm; recomp_g_7681b0(ctx); } } } }", ()),
    0x4b4b28: ("{ uint64_t _ent = ctx->x[0]; recomp_dispatch(ctx, ctx->x[8]); if (_ent != 0ULL && ((a64_ld<uint8_t>(_ent + 0x5aULL) & 7U) == 2U)) { uint64_t _rwo = a64_ld<uint64_t>(_ent + 0x20ULL); if (_rwo != 0ULL) { uint64_t _frm = a64_ld<uint64_t>(_rwo + 0x8ULL); if (_frm != 0ULL) { ctx->x[0] = _frm; recomp_g_7681b0(ctx); } } } }", ()),
    0x4b4b94: ("{ uint64_t _ent = ctx->x[0]; recomp_dispatch(ctx, ctx->x[8]); if (_ent != 0ULL && ((a64_ld<uint8_t>(_ent + 0x5aULL) & 7U) == 2U)) { uint64_t _rwo = a64_ld<uint64_t>(_ent + 0x20ULL); if (_rwo != 0ULL) { uint64_t _frm = a64_ld<uint64_t>(_rwo + 0x8ULL); if (_frm != 0ULL) { ctx->x[0] = _frm; recomp_g_7681b0(ctx); } } } }", ()),
    0x4b4bf4: ("{ uint64_t _ent = ctx->x[0]; recomp_dispatch(ctx, ctx->x[8]); if (_ent != 0ULL && ((a64_ld<uint8_t>(_ent + 0x5aULL) & 7U) == 2U)) { uint64_t _rwo = a64_ld<uint64_t>(_ent + 0x20ULL); if (_rwo != 0ULL) { uint64_t _frm = a64_ld<uint64_t>(_rwo + 0x8ULL); if (_frm != 0ULL) { ctx->x[0] = _frm; recomp_g_7681b0(ctx); } } } }", ()),
    # CRenderer::SetupEntityVisibility (0x4b6610/4b6648/4b6678, stock: +/-300.0f) -> start smooth LOD fade 85m inside detail_scan so multi-child LOD blocks finish cross-fading before any child exits ScanWorld's sector frustum
    0x4b6610: ("{ extern float g_cfg_detail_scan_dist; float _fd = (g_cfg_detail_scan_dist > 300.5f) ? (g_cfg_detail_scan_dist - 85.0f) : g_cfg_detail_scan_dist; if (_fd < 300.0f) _fd = 300.0f; uint32_t _u; __builtin_memcpy(&_u, &_fd, 4); ctx->x[8] = (uint64_t)_u; }", ()),
    0x4b6648: ("{ extern float g_cfg_detail_scan_dist; float _fd = (g_cfg_detail_scan_dist > 300.5f) ? (g_cfg_detail_scan_dist - 85.0f) : g_cfg_detail_scan_dist; if (_fd < 300.0f) _fd = 300.0f; uint32_t _u; __builtin_memcpy(&_u, &_fd, 4); ctx->x[8] = (uint64_t)_u; }", ()),
    0x4b6678: ("{ extern float g_cfg_detail_scan_dist; float _fd = (g_cfg_detail_scan_dist > 300.5f) ? (g_cfg_detail_scan_dist - 85.0f) : g_cfg_detail_scan_dist; if (_fd < 300.0f) _fd = 300.0f; float _nd = -_fd; uint32_t _u; __builtin_memcpy(&_u, &_nd, 4); ctx->x[8] = (uint64_t)_u; }", ()),
    # CStreaming::Init2 (0x555a04/555a18, stock: 1500*24=0x8ca0 / 1499*24=0x8c88) -> expand ms_rwObjectInstances to 8192 nodes so extended LOD/tree range never triggers mid-frame DeleteRwObject eviction flicker
    0x555a04: ("ctx->x[0] = 0x30000ULL;", ()),
    0x555a18: ("ctx->x[10] = 0x2ffe8ULL;", ()),
    # CPopulation::ManagePed (0x5c1a3c, stock: tbnz w0, #0, 0x5c1a74) -> skip offscreen despawn when enabled
    0x5c1a3c: ("if (g_cfg_no_offscreen_despawn || ((ctx->x[0] >> 0) & 1ULL)) goto L_5c1a74;", (0x5c1a74,)),
    # CClouds::RenderSkyPolys (0x5cbf38, stock: cbz w8, 0x5cc080) -> always draw below-horizon cap when fix_horizon_fog=1
    0x5cbf38: ("{ extern int g_cfg_fix_horizon_fog; if (!g_cfg_fix_horizon_fog && (uint32_t)ctx->x[8] == 0) goto L_5cc080; }", (0x5cc080,)),
    # CCoronas::Render (0x5ce44c, stock: movi d6, #0) -> PS2 rotating sun/light coronas when ps2_corona_rotation=1
    0x5ce44c: ("ctx->v[6].u128 = 0; if (g_cfg_ps2_corona_rotation) { ctx->v[6].f32[0] = (a64_ld_raw<float>(ctx->x[29] - 0x60ULL) + a64_ld_raw<float>(ctx->x[29] - 0x5cULL)) * 0.005f; }", ()),
    # CRealTimeShadowManager::Update (0x5e5f14, stock: ccmp x21, #0xb, #0x2, ne) -> cap active RT shadow RTT slots (1..12)
    0x5e5f14: ("if (fl.cond(1)) fl.subs64(ctx->x[21], (uint64_t)((g_cfg_max_rt_shadows > 0 ? g_cfg_max_rt_shadows : 1) - 1)); else fl.set_nzcv4(2);", ()),
    # CMirrors::RenderReflections (0x5f3a20, stock: adrp x8, 0xca4000) -> skip under PS2 static car reflections, else amortize car sphere-map reflection pass across N frames
    0x5f3a20: ("{ static uint64_t s_last_rb = 0; static uint32_t s_rf = 0; if (g_cfg_ps2_car_reflections) goto L_5f3be4; if (ctx->x[8] != s_last_rb) { s_last_rb = ctx->x[8]; s_rf = 0; } if (g_cfg_reflection_interval > 1 && (s_rf++ % (uint32_t)g_cfg_reflection_interval) != 0) goto L_5f3be4; } ctx->x[8] = g_recomp_game_base + 0xca4000ULL;", (0x5f3be4,)),
    # CVisibilityPlugins::Initialise (0x6034f4..603654, stride 40B) -> expand m_alphaEntityList (200->1024), m_alphaUnderwaterEntityList (100->512), and m_alphaReallyDrawLastList (50->256)
    0x6034f4: ("ctx->x[0] = 0xa000ULL;", ()),
    0x603584: ("ctx->x[10] = 0x9fd8ULL;", ()),
    0x6035c0: ("ctx->x[0] = 0x5000ULL;", ()),
    0x6035ec: ("ctx->x[10] = 0x4fd8ULL;", ()),
    0x603628: ("ctx->x[0] = 0x2800ULL;", ()),
    0x603654: ("ctx->x[10] = 0x27d8ULL;", ()),
    # CVisibilityPlugins::SetRenderWareCamera (0x6057c8, stock: mov w8, #0x43160000 = 150.0f) -> scale ms_vehicleLod1Dist & ms_bigVehicleLod0Dist so distant spawned vehicles render immediately in low-LOD hull
    0x6057c8: ("{ extern float g_cfg_vehicle_spawn_scale; float _d = 150.0f * g_cfg_vehicle_spawn_scale; uint32_t _u; __builtin_memcpy(&_u, &_d, 4); ctx->x[8] = (uint64_t)_u; }", ()),
    # CAutomobile::Render (0x6afca8, stock: ldrh w8, [x19, #0x32]) -> skip Rhino extra-wheel loop during sphere-map reflection pass (TypeOfMirror == 3, matching CVehicle::Render)
    0x6afca8: ("{ uint64_t _mp = a64_ld_raw<uint64_t>(g_recomp_game_base + 0x8377d8ULL); if (_mp != 0ULL && a64_ld<uint32_t>(_mp) == 3U) goto L_6afe2c; } ctx->x[8] = (uint64_t)(uint32_t)a64_ld<uint16_t>(ctx->x[19] + 0x32ULL);", (0x6afe2c,)),
    # CAutomobile::Render (0x6afd80, stock: bl RwMatrixTranslate) -> call RwFrameUpdateObjects on Rhino wheel after restoring -delta so wheel LTM never stays stuck at the extra-wheel position on subsequent frames
    0x6afd80: ("{ recomp_g_75f320(ctx); uint64_t _wf = a64_ld<uint64_t>(ctx->x[27]); if (_wf != 0ULL) { ctx->x[0] = _wf; recomp_g_7681b0(ctx); } }", ()),
    # CCarGenerator::CheckIfWithinRangeOfAnyPlayers (0x6c40b4/6c4114, stock: ldr s3/s0, [x21, #0xf8]) -> scale parked airport plane (240m, capped inside vehicle LOD1/scan dist) & parked car (160m) spawn range
    0x6c40b4: ("{ extern float g_cfg_vehicle_spawn_scale; A64VReg _v = a64_ld_v32(ctx->x[21] + 0xf8ULL); _v.f32[0] *= (1.0f + 0.6f * (g_cfg_vehicle_spawn_scale - 1.0f)); ctx->v[3] = _v; }", ()),
    0x6c4114: ("{ extern float g_cfg_vehicle_spawn_scale; A64VReg _v = a64_ld_v32(ctx->x[21] + 0xf8ULL); _v.f32[0] *= g_cfg_vehicle_spawn_scale; ctx->v[0] = _v; }", ()),
    # emu_SetAltBlurAmt (0x73ad58, stock: str s0, [x8]) -> zero gradeBlur when fast_postfx=1 to select built-in 1-tap grading shader
    0x73ad58: ("a64_st<float>(ctx->x[8], g_cfg_fast_postfx ? 0.0f : ctx->v[0].f32[0]);", ()),
    # TextureDatabaseRuntime::UpdateStreaming (0x795e3c) -> raise 2013 mobile 45MB cap (0x2d00000) to 128MB (0x8000000)
    # and raise streaming rate 8x (500KB/s -> 4MB/s normal, 750KB/s -> 6MB/s fast, 220KB/s -> 2MB/s slow) so extended
    # building_lod_scale/draw_distance never evicts nearby vehicle textures (e.g. NRG-500 tire) to low-res thumbnails
    0x795e64: ("ctx->x[10] = (uint64_t)(uint32_t)(0x4a800000U);", ()),
    0x795e6c: ("ctx->x[11] = (uint64_t)(uint32_t)(0x4ac00000U);", ()),
    0x795e9c: ("ctx->x[9] = (uint64_t)(uint32_t)(0x4a000000U);", ()),
    0x795ed0: ("ctx->x[10] = (uint64_t)(uint32_t)(((uint32_t)ctx->x[10] & 0xffffU) | 0x8000000U);", ()),
    0x795ee0: ("ctx->x[11] = (uint64_t)(uint32_t)(0xf8000000U);", ()),
    0x795f08: ("ctx->x[10] = (uint64_t)(uint32_t)(0x8000000U);", ()),
    0x795ff0: ("ctx->x[10] = (uint64_t)(uint32_t)(0x8000000U);", ()),
    0x79605c: ("ctx->x[22] = (uint64_t)(uint32_t)(0x8000000U);", ()),
    0x7960c0: ("ctx->x[22] = (uint64_t)(uint32_t)(0x8000000U);", ()),
    0x796124: ("ctx->x[22] = (uint64_t)(uint32_t)(0x8000000U);", ()),
    # San Fierro (Queens) rainbow-flagged lamp posts (3853 -> 1226), telegraph poles (3854 -> 1308), and traffic signals (3855 -> 1350).
    # CTrafficLights::DisplayActualLight(CEntity*) @ 0x451910 (stock: sub sp, sp, #0x170)
    0x451910: ("{ extern int g_cfg_sf_rainbow_flags; if (g_cfg_sf_rainbow_flags == 2 && ctx->x[0] != 0ULL) { int16_t _mid = a64_ld<int16_t>(ctx->x[0] + 0x32ULL); if (_mid == 3853 || _mid == 3854 || _mid == 3855) return; } ctx->sp -= 0x170ULL; }", ()),
    # CFileLoader::LoadObjectInstance(CFileObjectInstance*, const char*) @ 0x4919b4 (stock: ldrsw x8, [x0, #0x1c])
    0x4919b4: ("{ extern int g_cfg_sf_rainbow_flags; int32_t _mid = a64_ld<int32_t>(ctx->x[0] + 0x1cULL); if (g_cfg_sf_rainbow_flags == 1) { if (_mid == 3853) _mid = 1226; else if (_mid == 3854) _mid = 1308; else if (_mid == 3855) _mid = 1350; a64_st<uint32_t>(ctx->x[0] + 0x1cULL, (uint32_t)_mid); } ctx->x[8] = (uint64_t)(int64_t)_mid; }", ()),
    # CFileLoader::LoadObjectInstance epilogue @ 0x491e44 (stock: ldr x8, [x22, #0x28])
    0x491e44: ("{ extern int g_cfg_sf_rainbow_flags; if (g_cfg_sf_rainbow_flags == 2 && ctx->x[20] != 0ULL) { int16_t _mid = a64_ld<int16_t>(ctx->x[20] + 0x32ULL); if (_mid == 3853 || _mid == 3854 || _mid == 3855) { a64_st<uint64_t>(ctx->x[20] + 0x28ULL, a64_ld<uint64_t>(ctx->x[20] + 0x28ULL) & ~0x81ULL); } } ctx->x[8] = a64_ld<uint64_t>(ctx->x[22] + 0x28ULL); }", ()),
    # CRenderer::SetupEntityVisibility(CEntity*, float&) @ 0x4b63ec (stock: stp x29, x30, [sp, #-0x40]!)
    0x4b63ec: ("{ extern int g_cfg_sf_rainbow_flags; if (g_cfg_sf_rainbow_flags == 2 && ctx->x[0] != 0ULL) { int16_t _mid = a64_ld<int16_t>(ctx->x[0] + 0x32ULL); if (_mid == 3853 || _mid == 3854 || _mid == 3855) { ctx->x[0] = 0ULL; return; } } ctx->sp -= 0x40ULL; a64_st<uint64_t>(ctx->sp, ctx->x[29]); a64_st<uint64_t>(ctx->sp + 8ULL, ctx->x[30]); }", ()),
    # CEntity::ProcessLightsForEntity() @ 0x5cff1c (stock: sub sp, sp, #0x120)
    0x5cff1c: ("{ extern int g_cfg_sf_rainbow_flags; if (g_cfg_sf_rainbow_flags == 2 && ctx->x[0] != 0ULL) { int16_t _mid = a64_ld<int16_t>(ctx->x[0] + 0x32ULL); if (_mid == 3853 || _mid == 3854 || _mid == 3855) return; } ctx->sp -= 0x120ULL; }", ()),
}

# GOT slots hooked dynamically via HOOK_GOT in source/hooks/ (must always dispatch through live GOT!)
HOOKED_GOT_OFFSETS = {
    # hook_rw.c
    0x840090, 0x840098, 0x8400a0, 0x846408, 0x846418, 0x846420, 0x846460, 0x846468, 0x848560,
    # hook_fixes.c (GXT/CFont/TDB + LoadCullZone + crane pickup-flag fix + PS2 color filter + touch widgets + gameplay toggles + TimeCycle draw distance)
    0x83ef30, 0x83f178, 0x83fcc8, 0x83ff50, 0x8416d8, 0x843b30, 0x843b60, 0x8462d8,
    0x846648, 0x8466a8, 0x846fa8, 0x8482a0, 0x849300, 0x849e20, 0x84b018, 0x84b028,
    0x84b170, 0x84b178,
    # hook_saves.c
    0x83f3c8, 0x83ff68, 0x83ff78, 0x844108, 0x8461d8, 0x8484c8, 0x849708, 0x849728,
    0x849738, 0x849748, 0x849770, 0x8497d0, 0x8497e8, 0x849818, 0x849820, 0x849828,
    0x84d3d0, 0x84d480, 0x84d4a0,
    # hook_input.c (minimal native input, cutscene grace latch, mouse delta, aiming/lock-on, gamepad)
    0x840028, 0x840038, 0x840150, 0x840240, 0x840728, 0x844408, 0x845538, 0x845540,
    0x846760, 0x846778, 0x84abd8, 0x84d1c0, 0x84d378, 0x84d420, 0x84d4e8, 0x84d5b0,
    0x84d6d8, 0x84d6e0,
    # controls.c / hook_fixes.c gamepad constructors & CPad hooks
    0x841288, 0x841290, 0x842e80, 0x842e88, 0x845420, 0x845428, 0x845430,
    0x8455c8, 0x8455d0, 0x845658, 0x845790, 0x8457d8, 0x8457e0, 0x846810, 0x8468f0,
    0x84d1e0, 0x84d458, 0x84d6a0, 0x84d6e8, 0x84d6f8, 0x84d710, 0x84d720,
}

# Raw .text addresses hooked directly via hook_arm64() (must dispatch through runtime override!)
HOOKED_RAW_ADDRS = {
    0x365408,  # RenderStat_Format_Hook
    0x70c22c,  # MySnprintf_Hook
}

# Verified native C++ x86-64-v3 hot-kernel overrides defined in source/game/recomp/recomp_hot_kernels.cpp.
# Direct calls (recomp_g_<addr>(ctx)) and registry entries stay intact so ThinLTO can inline them!
NATIVE_OVERRIDE_ADDRS = {
    0x3c875c,  # CCamera::IsSphereVisible(CVector const&, float)
    0x4ac8e0,  # TransformVectors(RwV3d*, int, CMatrix const&, RwV3d const*)
    0x4ac94c,  # TransformPoints(RwV3d*, int, CMatrix const&, RwV3d const*)
    0x52de40,  # CMatrix::Update()
    0x52df6c,  # CMatrix::UpdateRW() const
    0x52e014,  # CMatrix::UpdateMatrix(RwMatrixTag*)
    0x52ec54,  # CMatrix::CopyToRwMatrix(RwMatrixTag*) const
    0x5e5d34,  # CRealTimeShadowManager::Update() (inline sort + cadence)
    0x75e0ec,  # _rwMatrixDefaultMultiply
    0x75e784,  # RwMatrixMultiply
    0x75ee3c,  # RwMatrixInvert
    0x75ef54,  # _rwMatrixInvertGeneral
    0x762504,  # _rwVectorDefaultTransformPoint
    0x762570,  # _rwVectorDefaultTransformPoints
    0x7626dc,  # _rwVectorDefaultTransformVector
    0x762734,  # _rwVectorDefaultTransformVectors
    0x762d3c,  # RwV3dTransformPoint
    0x762d7c,  # RwV3dTransformPoints
    0x762dbc,  # RwV3dTransformVector
    0x762dfc,  # RwV3dTransformVectors
    0x78cdd8,  # RenderQueue::ProcessAll (lock-free batch dispatch)
    0x78cf60,  # RenderQueue::Flush (condvar wake)
    0x78cf78,  # RenderQueue::Finish (condvar wake)
    0x78cf90,  # RenderQueue::RunThread (zero-poll condvar wait for 5W TDP)
    0x78d244,  # RenderQueue::ApplyQueued
    0x78d2f8,  # RenderQueue::QueueCommand(RQCommand)
    0x78d348,  # RenderQueue::QueueCommand(RQCommand, uint32_t) (single-lock)
    0x78d3f0,  # RenderQueue::QueueDataAligned
    0x78d45c,  # RenderQueue::QueueData
    0x78d774,  # RenderQueue buffer alloc (1MB -> 4MB)
    0x78fe28,  # RQ_Command_rqVertexBufferUpdate (GL_DYNAMIC_DRAW)
    0x78fe88,  # RQ_Command_rqVertexBufferCPU (persistent streaming VBO ring)
    0x790148,  # RQ_Command_rqIndexBufferUpdate (GL_DYNAMIC_DRAW)
    0x7901a8,  # RQ_Command_rqIndexBufferCPU (persistent streaming IBO ring)
    0x791998,  # ES2Shader::SetVectorConstant
    0x791c94,  # ES2Shader::Select
    0x7928a8,  # RQ_Command_rqSelectShader
    0x793a04,  # RQ_Command_rqSelectTexture
    0x794dc0,  # ES2Texture::UploadMip (async inline payload, no mid-frame Flush)
}

# Symbols hooked directly via hook_arm64() in source/hooks/ and source/platform/
HOOKED_SYMBOLS = {
    "_Z22NVThreadSpawnJNIThreadPlPK14pthread_attr_tPKcPFPvS5_ES5_",
    "_Z24NVThreadGetCurrentJNIEnvv",
    "_Z17OS_ScreenGetWidthv",
    "_Z18OS_ScreenGetHeightv",
    "_Z21OS_GamepadIsConnectedjP13OSGamepadType",
    "_ZN10CWorldScan23SetExtraRectangleToScanEffff",
    "_ZN10CCullZones4InitEv",
    "_ZN8C_PcSave20GenerateGameFilenameEiPc",
    "_ZN12CHIDJoystick10AddMappingEi10HIDMapping",
    "_ZN14CHIDKeyboardPC17DoDefaultMappingsEv",
    "_ZN14MobileSettings13IsFreeAimModeEv",
    "_ZN14MobileSettings12IsLockOnModeEv",
    "_ZN10CPlayerPed25Clear3rdPersonMouseTargetEv",
    "_ZN14SurfaceInfos_c12CantSprintOnEj",
    "_ZN10CCullZones29DoExtraAirResistanceForPlayerEv",
    "_Z9OS_TimeMSv",
    "_Z15OS_TimeAccuratev",
}

# Unmodified standard glibc/libm imports safe to inline directly in generated C++
# (eliminates recomp_call_got -> recomp_dispatch -> assembly bridge overhead on hot loops!)
INLINE_F32_UNARY = {
    "sinf": "sinf", "cosf": "cosf", "tanf": "tanf", "asinf": "asinf",
    "acosf": "acosf", "atanf": "atanf", "sqrtf": "sqrtf", "floorf": "floorf",
    "ceilf": "ceilf", "fabsf": "fabsf", "expf": "expf", "logf": "logf",
    "log10f": "log10f", "roundf": "roundf",
}
INLINE_F32_BINARY = {
    "atan2f": "atan2f", "powf": "powf", "fmodf": "fmodf",
}
INLINE_F64_UNARY = {
    "sin": "sin", "cos": "cos", "tan": "tan", "asin": "asin",
    "acos": "acos", "atan": "atan", "sqrt": "sqrt", "floor": "floor",
    "ceil": "ceil", "fabs": "fabs", "exp": "exp", "log": "log",
    "log10": "log10", "round": "round",
}
INLINE_F64_BINARY = {
    "atan2": "atan2", "pow": "pow", "fmod": "fmod",
}
INLINE_LIBC_DIRECT = {
    "sincosf":       "a64_raw_sincosf(ctx->v[0].f32[0], ctx->x[0], ctx->x[1]);",
    "memcpy":        "a64_raw_memcpy(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "__memcpy_chk":  "a64_raw_memcpy(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "memmove":       "a64_raw_memmove(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "__memmove_chk": "a64_raw_memmove(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "memset":        "a64_raw_memset(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "__memset_chk":  "a64_raw_memset(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "memcmp":        "ctx->x[0] = a64_raw_memcmp(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "strlen":        "ctx->x[0] = a64_raw_strlen(ctx->x[0]);",
    "__strlen_chk":  "ctx->x[0] = a64_raw_strlen(ctx->x[0]);",
    "strcmp":        "ctx->x[0] = a64_raw_strcmp(ctx->x[0], ctx->x[1]);",
    "strncmp":       "ctx->x[0] = a64_raw_strncmp(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "strcasecmp":    "ctx->x[0] = a64_raw_strcasecmp(ctx->x[0], ctx->x[1]);",
    "strncasecmp":   "ctx->x[0] = a64_raw_strncasecmp(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "strcpy":        "a64_raw_strcpy(ctx->x[0], ctx->x[1]);",
    "__strcpy_chk":  "a64_raw_strcpy(ctx->x[0], ctx->x[1]);",
    "strcat":        "a64_raw_strcat(ctx->x[0], ctx->x[1]);",
    "__strcat_chk":  "a64_raw_strcat(ctx->x[0], ctx->x[1]);",
    "strncpy":       "a64_raw_strncpy(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "__strncpy_chk": "a64_raw_strncpy(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "__strncpy_chk2":"a64_raw_strncpy(ctx->x[0], ctx->x[1], ctx->x[2]);",
    "strchr":        "ctx->x[0] = a64_raw_strchr(ctx->x[0], ctx->x[1]);",
    "strrchr":       "ctx->x[0] = a64_raw_strrchr(ctx->x[0], ctx->x[1]);",
    "strstr":        "ctx->x[0] = a64_raw_strstr(ctx->x[0], ctx->x[1]);",
    "atoi":          "ctx->x[0] = a64_raw_atoi(ctx->x[0]);",
    "atof":          "{ double _r = a64_raw_atof(ctx->x[0]); ctx->v[0].u128 = 0; ctx->v[0].f64[0] = _r; }",
    "malloc":        "ctx->x[0] = a64_raw_malloc(ctx->x[0]);",
    "free":          "a64_raw_free(ctx->x[0]);",
    "calloc":        "ctx->x[0] = a64_raw_calloc(ctx->x[0], ctx->x[1]);",
    "realloc":       "ctx->x[0] = a64_raw_realloc(ctx->x[0], ctx->x[1]);",
    "rand":          "ctx->x[0] = a64_raw_rand();",
    # C++ allocators (verified pure malloc/free in libc++_shared.so, no game overrides)
    "_Znwm":         "ctx->x[0] = a64_raw_new(ctx->x[0]);",
    "_Znam":         "ctx->x[0] = a64_raw_new(ctx->x[0]);",
    "_ZdlPv":        "a64_raw_free(ctx->x[0]);",
    "_ZdlPvm":       "a64_raw_free(ctx->x[0]);",
    "_ZdaPv":        "a64_raw_free(ctx->x[0]);",
    "_ZdaPvm":       "a64_raw_free(ctx->x[0]);",
    # Mutexes (verified std::__ndk1::mutex::lock/unlock wrap pthread_mutex_lock/unlock on offset 0)
    "pthread_mutex_lock":          "ctx->x[0] = a64_raw_mutex_lock(ctx->x[0]);",
    "pthread_mutex_trylock":       "ctx->x[0] = a64_raw_mutex_trylock(ctx->x[0]);",
    "pthread_mutex_unlock":        "ctx->x[0] = a64_raw_mutex_unlock(ctx->x[0]);",
    "_ZNSt6__ndk15mutex4lockEv":   "ctx->x[0] = a64_raw_mutex_lock(ctx->x[0]);",
    "_ZNSt6__ndk15mutex6unlockEv": "ctx->x[0] = a64_raw_mutex_unlock(ctx->x[0]);",
    # Direct zero-bridge GLES2 calls on register args (zero A64Ctx* sync needed!)
    "glEnable":                  "gtasa_glEnable((uint32_t)ctx->x[0]);",
    "glDisable":                 "gtasa_glDisable((uint32_t)ctx->x[0]);",
    "glBlendFunc":               "gtasa_glBlendFunc((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]);",
    "glBlendFuncSeparate":       "gtasa_glBlendFuncSeparate((uint32_t)ctx->x[0], (uint32_t)ctx->x[1], (uint32_t)ctx->x[2], (uint32_t)ctx->x[3]);",
    "glBlendEquation":           "gtasa_glBlendEquation((uint32_t)ctx->x[0]);",
    "glBlendEquationSeparate":   "gtasa_glBlendEquationSeparate((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]);",
    "glDepthFunc":               "gtasa_glDepthFunc((uint32_t)ctx->x[0]);",
    "glDepthMask":               "gtasa_glDepthMask((uint8_t)ctx->x[0]);",
    "glCullFace":                "gtasa_glCullFace((uint32_t)ctx->x[0]);",
    "glFrontFace":               "gtasa_glFrontFace((uint32_t)ctx->x[0]);",
    "glColorMask":               "gtasa_glColorMask((uint8_t)ctx->x[0], (uint8_t)ctx->x[1], (uint8_t)ctx->x[2], (uint8_t)ctx->x[3]);",
    "glActiveTexture":           "gtasa_glActiveTexture((uint32_t)ctx->x[0]);",
    "glBindTexture":             "gtasa_glBindTexture((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]);",
    "glUseProgram":              "gtasa_glUseProgram((uint32_t)ctx->x[0]);",
    "glBindBuffer":              "gtasa_glBindBuffer((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]);",
    "glBindFramebuffer":         "gtasa_glBindFramebuffer((uint32_t)ctx->x[0], (uint32_t)ctx->x[1]);",
    "glViewport":                "gtasa_glViewport((int32_t)ctx->x[0], (int32_t)ctx->x[1], (int32_t)ctx->x[2], (int32_t)ctx->x[3]);",
    "glScissor":                 "gtasa_glScissor((int32_t)ctx->x[0], (int32_t)ctx->x[1], (int32_t)ctx->x[2], (int32_t)ctx->x[3]);",
    "glDepthRangef":             "gtasa_glDepthRangef(ctx->v[0].f32[0], ctx->v[1].f32[0]);",
    "glPolygonOffset":           "gtasa_glPolygonOffset(ctx->v[0].f32[0], ctx->v[1].f32[0]);",
    "glEnableVertexAttribArray": "gtasa_glEnableVertexAttribArray((uint32_t)ctx->x[0]);",
    "glDisableVertexAttribArray":"gtasa_glDisableVertexAttribArray((uint32_t)ctx->x[0]);",
    "glVertexAttribPointer":     "gtasa_glVertexAttribPointer((uint32_t)ctx->x[0], (int32_t)ctx->x[1], (uint32_t)ctx->x[2], (uint8_t)ctx->x[3], (int32_t)ctx->x[4], (const void *)(uintptr_t)ctx->x[5]);",
    "glVertexAttrib4fv":         "gtasa_glVertexAttrib4fv((uint32_t)ctx->x[0], (const float *)(uintptr_t)ctx->x[1]);",
    "glGetIntegerv":             "gtasa_glGetIntegerv((uint32_t)ctx->x[0], (int32_t *)(uintptr_t)ctx->x[1]);",
    "glUniform1i":               "gtasa_glUniform1i((int32_t)ctx->x[0], (int32_t)ctx->x[1]);",
    "glUniform1f":               "gtasa_glUniform1f((int32_t)ctx->x[0], ctx->v[0].f32[0]);",
    "glUniform1fv":              "gtasa_glUniform1fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], (const float *)(uintptr_t)ctx->x[2]);",
    "glUniform2f":               "gtasa_glUniform2f((int32_t)ctx->x[0], ctx->v[0].f32[0], ctx->v[1].f32[0]);",
    "glUniform2fv":              "gtasa_glUniform2fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], (const float *)(uintptr_t)ctx->x[2]);",
    "glUniform3f":               "gtasa_glUniform3f((int32_t)ctx->x[0], ctx->v[0].f32[0], ctx->v[1].f32[0], ctx->v[2].f32[0]);",
    "glUniform3fv":              "gtasa_glUniform3fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], (const float *)(uintptr_t)ctx->x[2]);",
    "glUniform4f":               "gtasa_glUniform4f((int32_t)ctx->x[0], ctx->v[0].f32[0], ctx->v[1].f32[0], ctx->v[2].f32[0], ctx->v[3].f32[0]);",
    "glUniform4fv":              "gtasa_glUniform4fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], (const float *)(uintptr_t)ctx->x[2]);",
    "glUniformMatrix3fv":        "gtasa_glUniformMatrix3fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], (uint8_t)ctx->x[2], (const float *)(uintptr_t)ctx->x[3]);",
    "glUniformMatrix4fv":        "gtasa_glUniformMatrix4fv((int32_t)ctx->x[0], (int32_t)ctx->x[1], (uint8_t)ctx->x[2], (const float *)(uintptr_t)ctx->x[3]);",
    "glDrawArrays":              "gtasa_glDrawArrays((uint32_t)ctx->x[0], (int32_t)ctx->x[1], (int32_t)ctx->x[2]);",
    "glDrawElements":            "gtasa_glDrawElements((uint32_t)ctx->x[0], (int32_t)ctx->x[1], (uint32_t)ctx->x[2], (const void *)(uintptr_t)ctx->x[3]);",
    "glClear":                   "gtasa_glClear((uint32_t)ctx->x[0]);",
    "glClearColor":              "gtasa_glClearColor(ctx->v[0].f32[0], ctx->v[1].f32[0], ctx->v[2].f32[0], ctx->v[3].f32[0]);",
    "glBufferData":              "gtasa_glBufferData((uint32_t)ctx->x[0], (intptr_t)ctx->x[1], (const void *)(uintptr_t)ctx->x[2], (uint32_t)ctx->x[3]);",
    "glBufferSubData":           "gtasa_glBufferSubData((uint32_t)ctx->x[0], (intptr_t)ctx->x[1], (intptr_t)ctx->x[2], (const void *)(uintptr_t)ctx->x[3]);",
}

def sext(val, bits):
    if val & (1 << (bits - 1)):
        return val - (1 << bits)
    return val

def ror_bits(val, shift, width):
    mask = (1 << width) - 1
    shift %= width
    return ((val >> shift) | (val << (width - shift))) & mask

def decode_bit_masks(immN, imms, immr, immediate, reg_size=64):
    """Exact ARMv8-A DecodeBitMasks(immN, imms, immr, immediate) -> (wmask, tmask)."""
    comb = (immN << 6) | ((~imms) & 0x3f)
    length = comb.bit_length() - 1
    if length < 1:
        return None
    esize = 1 << length
    levels = esize - 1
    if immediate and (imms & levels) == levels:
        return None
    S = imms & levels
    R = immr & levels
    diff = (S - R) & 0x3f
    d = diff & levels
    welem = (1 << (S + 1)) - 1
    telem = (1 << (d + 1)) - 1
    w_rot = ror_bits(welem, R, esize)
    # Replicate to reg_size
    wmask = 0
    tmask = 0
    for off in range(0, reg_size, esize):
        wmask |= (w_rot << off)
        tmask |= (telem << off)
    mask = (1 << reg_size) - 1
    return (wmask & mask, tmask & mask)

def vfp_expand_imm_f32(imm8):
    """ARMv8-A VFPExpandImm(imm8, 32) -> uint32 IEEE754 bits."""
    sign = (imm8 >> 7) & 1
    b6 = (imm8 >> 6) & 1
    exp = ((b6 ^ 1) << 7) | (0x7c if b6 else 0x00) | ((imm8 >> 4) & 0x3)
    # Wait: exact ARMv8-A formula:
    # sign = imm8[7], exp = NOT(imm8[6]):Replicate(imm8[6], 5):imm8[5:4]
    exp = ((b6 ^ 1) << 7) | ((0x1f if b6 else 0x0) << 2) | ((imm8 >> 4) & 0x3)
    frac = (imm8 & 0xf) << 19
    return (sign << 31) | (exp << 23) | frac

def vfp_expand_imm_f64(imm8):
    """ARMv8-A VFPExpandImm(imm8, 64) -> uint64 IEEE754 bits."""
    sign = (imm8 >> 7) & 1
    b6 = (imm8 >> 6) & 1
    exp = ((b6 ^ 1) << 10) | ((0xff if b6 else 0x0) << 2) | ((imm8 >> 4) & 0x3)
    frac = (imm8 & 0xf) << 48
    return (sign << 63) | (exp << 52) | frac

def advsimd_expand_imm(op, cmode, abcdefgh):
    """Exact ARMv8-A AdvSIMDExpandImm(op, cmode, imm8) -> 64-bit replicated pattern."""
    imm8 = abcdefgh & 0xff
    c31 = (cmode >> 1) & 0x7
    c0 = cmode & 1
    if c31 == 0:    # 32-bit imm << 0
        w = imm8
        return (w << 32) | w
    elif c31 == 1:  # 32-bit imm << 8
        w = imm8 << 8
        return (w << 32) | w
    elif c31 == 2:  # 32-bit imm << 16
        w = imm8 << 16
        return (w << 32) | w
    elif c31 == 3:  # 32-bit imm << 24
        w = imm8 << 24
        return (w << 32) | w
    elif c31 == 4:  # 16-bit imm << 0
        h = imm8
        return (h << 48) | (h << 32) | (h << 16) | h
    elif c31 == 5:  # 16-bit imm << 8
        h = imm8 << 8
        return (h << 48) | (h << 32) | (h << 16) | h
    elif c31 == 6:  # 32-bit shifting ones
        if c0 == 0:
            w = (imm8 << 8) | 0xff
        else:
            w = (imm8 << 16) | 0xffff
        return (w << 32) | w
    else:  # c31 == 7
        if c0 == 0 and op == 0:
            # 8-bit replicated
            return imm8 * 0x0101010101010101
        elif c0 == 0 and op == 1:
            # 64-bit byte mask: each bit of imm8 expands to 0xFF or 0x00
            res = 0
            for i in range(8):
                if (imm8 >> i) & 1:
                    res |= (0xff << (i * 8))
            return res
        elif c0 == 1 and op == 0:
            # 32-bit FP immediate replicated x2
            w = vfp_expand_imm_f32(imm8)
            return (w << 32) | w
        else:
            # 64-bit FP immediate
            return vfp_expand_imm_f64(imm8)


def r_x(r, sp_ok=False):
    if r == 31:
        return "ctx->sp" if sp_ok else "0ULL"
    return f"ctx->x[{r}]"

def r_w(r, sp_ok=False):
    if r == 31:
        return "(uint32_t)ctx->sp" if sp_ok else "0U"
    return f"(uint32_t)ctx->x[{r}]"

def w_x(r, expr, sp_ok=False):
    if r == 31:
        return f"ctx->sp = ({expr});" if sp_ok else f"(void)({expr});"
    return f"ctx->x[{r}] = ({expr});"

def w_w(r, expr, sp_ok=False):
    if r == 31:
        return f"ctx->sp = (uint64_t)(uint32_t)({expr});" if sp_ok else f"(void)({expr});"
    return f"ctx->x[{r}] = (uint64_t)(uint32_t)({expr});"

def shift_expr(val_expr, stype, amt, is64):
    if amt == 0:
        return val_expr
    if is64:
        if stype == 0: return f"((uint64_t)({val_expr}) << {amt})"
        if stype == 1: return f"((uint64_t)({val_expr}) >> {amt})"
        if stype == 2: return f"(uint64_t)((int64_t)({val_expr}) >> {amt})"
        return f"a64_ror64({val_expr}, {amt})"
    else:
        if stype == 0: return f"((uint32_t)({val_expr}) << {amt})"
        if stype == 1: return f"((uint32_t)({val_expr}) >> {amt})"
        if stype == 2: return f"(uint32_t)((int32_t)({val_expr}) >> {amt})"
        return f"a64_ror32({val_expr}, {amt})"

def extend_expr(rm, opt, amt, is64):
    # opt: 0=UXTB, 1=UXTH, 2=UXTW, 3=UXTX, 4=SXTB, 5=SXTH, 6=SXTW, 7=SXTX
    src_w = r_w(rm)
    src_x = r_x(rm)
    if opt == 0:   base = f"(uint64_t)(uint8_t){src_w}"
    elif opt == 1: base = f"(uint64_t)(uint16_t){src_w}"
    elif opt == 2: base = f"(uint64_t){src_w}"
    elif opt == 3: base = f"{src_x}"
    elif opt == 4: base = f"(uint64_t)(int64_t)(int8_t){src_w}"
    elif opt == 5: base = f"(uint64_t)(int64_t)(int16_t){src_w}"
    elif opt == 6: base = f"(uint64_t)(int64_t)(int32_t){src_w}"
    else:          base = f"{src_x}"
    if amt:
        base = f"({base} << {amt})"
    return base if is64 else f"(uint32_t)({base})"


class A64Lifter:
    """Decodes 32-bit ARMv8-A instructions and emits native x86_64 C++ statements."""

    def __init__(self, base_expr="g_recomp_game_base", plt_map=None, func_map=None,
                 direct_targets=None, hooked_addrs=None, hooked_gots=None):
        self.base = base_expr
        self.plt_map = plt_map or {}            # plt_vaddr -> (got_vaddr, sym_name)
        self.func_map = func_map or {}          # vaddr -> c_func_name (all recompiled funcs)
        self.direct_targets = direct_targets or set()  # vaddrs safe for direct C++ call
        self.hooked_addrs = hooked_addrs or set()
        self.hooked_gots = hooked_gots or set()
        self.undecoded = Counter()

    def emit_call_classified(self, target_vaddr, is_tail=False):
        """Return (cpp_body_without_return, kind) where kind is one of:
        'inline', 'inline_ret', 'call', 'tail'.
        """
        # Check if target is a PLT entry
        if target_vaddr in self.plt_map:
            got_vaddr, sym_name, sym_vaddr = self.plt_map[target_vaddr]
            # Fast inline native x86_64 path for unmodified external glibc/libm/GLES2 imports!
            if sym_vaddr is None and got_vaddr not in self.hooked_gots:
                inline_kind = "inline_ret" if is_tail else "inline"
                if sym_name in INLINE_F32_UNARY:
                    fn = INLINE_F32_UNARY[sym_name]
                    return (f"{{ float _r = {fn}(ctx->v[0].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }}", inline_kind)
                if sym_name in INLINE_F32_BINARY:
                    fn = INLINE_F32_BINARY[sym_name]
                    return (f"{{ float _r = {fn}(ctx->v[0].f32[0], ctx->v[1].f32[0]); ctx->v[0].u128 = 0; ctx->v[0].f32[0] = _r; }}", inline_kind)
                if sym_name in INLINE_F64_UNARY:
                    fn = INLINE_F64_UNARY[sym_name]
                    return (f"{{ double _r = {fn}(ctx->v[0].f64[0]); ctx->v[0].u128 = 0; ctx->v[0].f64[0] = _r; }}", inline_kind)
                if sym_name in INLINE_F64_BINARY:
                    fn = INLINE_F64_BINARY[sym_name]
                    return (f"{{ double _r = {fn}(ctx->v[0].f64[0], ctx->v[1].f64[0]); ctx->v[0].u128 = 0; ctx->v[0].f64[0] = _r; }}", inline_kind)
                if sym_name in INLINE_LIBC_DIRECT:
                    return (INLINE_LIBC_DIRECT[sym_name], inline_kind)
            # If GOT slot is hooked OR target is external/unported, dispatch via live GOT!
            call_kind = "tail" if is_tail else "call"
            if got_vaddr in self.hooked_gots or sym_vaddr is None or sym_vaddr not in self.direct_targets or sym_vaddr in self.hooked_addrs:
                return (f"recomp_call_got(ctx, {self.base}, 0x{got_vaddr:x}ULL);", call_kind)
            # Direct native C++ call to recompiled internal function!
            return (f"{self.func_map[sym_vaddr]}(ctx);", call_kind)
        # Direct call into .text
        call_kind = "tail" if is_tail else "call"
        if target_vaddr in self.direct_targets and target_vaddr not in self.hooked_addrs:
            return (f"{self.func_map[target_vaddr]}(ctx);", call_kind)
        return (f"recomp_dispatch(ctx, {self.base} + 0x{target_vaddr:x}ULL);", call_kind)

    def emit_call(self, target_vaddr, is_tail=False):
        body, _ = self.emit_call_classified(target_vaddr, is_tail=is_tail)
        return f"{body} return;" if is_tail else body

    def decode_insn_ex(self, pc, insn, f_start, f_end, labels, raw_base=False):
        """Return (cpp_code_str, ok_bool, kind, payload)."""
        self._last_kind = "normal"
        self._last_payload = None
        stmt, ok = self.decode_insn(pc, insn, f_start, f_end, labels, raw_base=raw_base)
        return (stmt, ok, self._last_kind, self._last_payload)

    def decode_insn(self, pc, insn, f_start, f_end, labels, raw_base=False):
        """Return (cpp_code_str, ok_bool)."""
        if insn == 0:
            self._last_kind = "trap"
            self._last_payload = None
            return ("__builtin_trap();", True)
        op0 = (insn >> 25) & 0xf

        # ------------------------------------------------------------------
        # 1. Data Processing -- Immediate (op0 = 100x)
        # ------------------------------------------------------------------
        if (op0 & 0xe) == 0x8:
            return self._dec_dp_imm(pc, insn)

        # ------------------------------------------------------------------
        # 2. Branches, Exceptions & System (op0 = 101x)
        # ------------------------------------------------------------------
        if (op0 & 0xe) == 0xa:
            return self._dec_branch_sys(pc, insn, f_start, f_end, labels)

        # ------------------------------------------------------------------
        # 3. Loads and Stores (op0 = x1x0)
        # ------------------------------------------------------------------
        if (op0 & 0x5) == 0x4:
            return self._dec_ldst(pc, insn, raw_base=raw_base)

        # ------------------------------------------------------------------
        # 4. Data Processing -- Register (op0 = x101)
        # ------------------------------------------------------------------
        if (op0 & 0x7) == 0x5:
            return self._dec_dp_reg(insn)

        # ------------------------------------------------------------------
        # 5. Scalar Floating-Point & Advanced SIMD (op0 = x111)
        # ------------------------------------------------------------------
        if (op0 & 0x7) == 0x7:
            return self._dec_fp_simd(insn)

        self.undecoded[f"op0={op0:x} insn={insn:08x}"] += 1
        return (f"/* UNDECODED 0x{pc:x}: 0x{insn:08x} */", False)

    # ======================================================================
    # 1. Data Processing -- Immediate
    # ======================================================================
    def _dec_dp_imm(self, pc, insn):
        op0_hi = (insn >> 23) & 0x7
        sf = (insn >> 31) & 1
        rd = insn & 0x1f

        # PC-relative addressing: ADR / ADRP (op0_hi = 000 or 001)
        if (op0_hi & 0x6) == 0x0:
            op = sf
            immlo = (insn >> 29) & 0x3
            immhi = (insn >> 5) & 0x7ffff
            imm = sext((immhi << 2) | immlo, 21)
            if op == 0:  # ADR
                target = (pc + imm) & 0xffffffffffffffff
            else:        # ADRP
                target = ((pc & ~0xfff) + (imm << 12)) & 0xffffffffffffffff
            return (w_x(rd, f"{self.base} + 0x{target:x}ULL"), True)

        # Add/Subtract immediate (op0_hi = 010)
        if op0_hi == 0x2:
            op = (insn >> 30) & 1   # 0=ADD, 1=SUB
            S = (insn >> 29) & 1
            sh = (insn >> 22) & 1
            imm12 = ((insn >> 10) & 0xfff) << (12 if sh else 0)
            rn = (insn >> 5) & 0x1f
            if sf:
                a = r_x(rn, sp_ok=True)
                if S:
                    fn = "fl.subs64" if op else "fl.adds64"
                    return (w_x(rd, f"{fn}({a}, 0x{imm12:x}ULL)", sp_ok=False), True)
                else:
                    sym = "-" if op else "+"
                    return (w_x(rd, f"({a} {sym} 0x{imm12:x}ULL)", sp_ok=True), True)
            else:
                a = r_w(rn, sp_ok=True)
                if S:
                    fn = "fl.subs32" if op else "fl.adds32"
                    return (w_w(rd, f"{fn}({a}, 0x{imm12:x}U)", sp_ok=False), True)
                else:
                    sym = "-" if op else "+"
                    return (w_w(rd, f"({a} {sym} 0x{imm12:x}U)", sp_ok=True), True)

        # Logical immediate (op0_hi = 100)
        if op0_hi == 0x4:
            opc = (insn >> 29) & 0x3
            N = (insn >> 22) & 1
            immr = (insn >> 16) & 0x3f
            imms = (insn >> 10) & 0x3f
            rn = (insn >> 5) & 0x1f
            bm = decode_bit_masks(N, imms, immr, True, 64 if sf else 32)
            if bm is None:
                return (f"/* BAD_LOG_IMM {insn:08x} */", False)
            imm = bm[0]
            ops = {0: "&", 1: "|", 2: "^", 3: "&"}[opc]
            if sf:
                expr = f"({r_x(rn)} {ops} 0x{imm:x}ULL)"
                if opc == 3:
                    return (w_x(rd, f"fl.logic64({expr})", sp_ok=False), True)
                return (w_x(rd, expr, sp_ok=True), True)
            else:
                expr = f"({r_w(rn)} {ops} 0x{imm:x}U)"
                if opc == 3:
                    return (w_w(rd, f"fl.logic32({expr})", sp_ok=False), True)
                return (w_w(rd, expr, sp_ok=True), True)

        # Move wide immediate (op0_hi = 101)
        if op0_hi == 0x5:
            opc = (insn >> 29) & 0x3
            hw = (insn >> 21) & 0x3
            imm16 = (insn >> 5) & 0xffff
            pos = hw * 16
            if opc == 0:  # MOVN
                if sf:
                    val = (~(imm16 << pos)) & 0xffffffffffffffff
                    return (w_x(rd, f"0x{val:x}ULL"), True)
                else:
                    val = (~(imm16 << pos)) & 0xffffffff
                    return (w_w(rd, f"0x{val:x}U"), True)
            elif opc == 2:  # MOVZ
                val = imm16 << pos
                return (w_x(rd, f"0x{val:x}ULL") if sf else w_w(rd, f"0x{val:x}U"), True)
            elif opc == 3:  # MOVK
                if sf:
                    clr = (~(0xffff << pos)) & 0xffffffffffffffff
                    return (w_x(rd, f"({r_x(rd)} & 0x{clr:x}ULL) | 0x{imm16 << pos:x}ULL"), True)
                else:
                    clr = (~(0xffff << pos)) & 0xffffffff
                    return (w_w(rd, f"({r_w(rd)} & 0x{clr:x}U) | 0x{imm16 << pos:x}U"), True)
            return (f"/* BAD_MOVW {insn:08x} */", False)

        # Bitfield: SBFM / BFM / UBFM (op0_hi = 110)
        if op0_hi == 0x6:
            opc = (insn >> 29) & 0x3
            N = (insn >> 22) & 1
            immr = (insn >> 16) & 0x3f
            imms = (insn >> 10) & 0x3f
            rn = (insn >> 5) & 0x1f
            width = 64 if sf else 32
            bm = decode_bit_masks(N, imms, immr, False, width)
            if bm is None:
                return (f"/* BAD_BFM {insn:08x} */", False)
            wmask, tmask = bm
            if sf:
                src = r_x(rn)
                if opc == 2:  # UBFM
                    if imms == 63:  # LSR
                        return (w_x(rd, f"({src} >> {immr})"), True)
                    if imms + 1 == immr:  # LSL
                        return (w_x(rd, f"({src} << {63 - imms})"), True)
                    rot = f"a64_ror64({src}, {immr})" if immr else src
                    return (w_x(rd, f"({rot} & 0x{wmask & tmask:x}ULL)"), True)
                elif opc == 0:  # SBFM
                    if imms == 63:  # ASR
                        return (w_x(rd, f"(uint64_t)((int64_t){src} >> {immr})"), True)
                    if immr == 0 and imms == 7:
                        return (w_x(rd, f"(uint64_t)(int64_t)(int8_t){src}"), True)
                    if immr == 0 and imms == 15:
                        return (w_x(rd, f"(uint64_t)(int64_t)(int16_t){src}"), True)
                    if immr == 0 and imms == 31:
                        return (w_x(rd, f"(uint64_t)(int64_t)(int32_t){src}"), True)
                    rot = f"a64_ror64({src}, {immr})" if immr else src
                    # top = replicate bit imms of src across ~tmask
                    return (f"{{ uint64_t _s = {src}; uint64_t _b = ({rot} & 0x{wmask:x}ULL); "
                            f"uint64_t _top = ((_s >> {imms}) & 1ULL) ? ~0ULL : 0ULL; "
                            f"{w_x(rd, f'(_top & ~0x{tmask:x}ULL) | (_b & 0x{tmask:x}ULL)')} }}", True)
                elif opc == 1:  # BFM
                    rot = f"a64_ror64({src}, {immr})" if immr else src
                    dst = r_x(rd)
                    return (f"{{ uint64_t _d = {dst}; uint64_t _b = (_d & ~0x{wmask:x}ULL) | ({rot} & 0x{wmask:x}ULL); "
                            f"{w_x(rd, f'(_d & ~0x{tmask:x}ULL) | (_b & 0x{tmask:x}ULL)')} }}", True)
            else:
                src = r_w(rn)
                if opc == 2:  # UBFM 32
                    if imms == 31:  # LSR
                        return (w_w(rd, f"({src} >> {immr})"), True)
                    if imms + 1 == immr:  # LSL
                        return (w_w(rd, f"({src} << {31 - imms})"), True)
                    rot = f"a64_ror32({src}, {immr})" if immr else src
                    return (w_w(rd, f"({rot} & 0x{wmask & tmask:x}U)"), True)
                elif opc == 0:  # SBFM 32
                    if imms == 31:  # ASR
                        return (w_w(rd, f"(uint32_t)((int32_t){src} >> {immr})"), True)
                    if immr == 0 and imms == 7:
                        return (w_w(rd, f"(uint32_t)(int32_t)(int8_t){src}"), True)
                    if immr == 0 and imms == 15:
                        return (w_w(rd, f"(uint32_t)(int32_t)(int16_t){src}"), True)
                    rot = f"a64_ror32({src}, {immr})" if immr else src
                    return (f"{{ uint32_t _s = {src}; uint32_t _b = ({rot} & 0x{wmask:x}U); "
                            f"uint32_t _top = ((_s >> {imms}) & 1U) ? ~0U : 0U; "
                            f"{w_w(rd, f'(_top & ~0x{tmask:x}U) | (_b & 0x{tmask:x}U)')} }}", True)
                elif opc == 1:  # BFM 32
                    rot = f"a64_ror32({src}, {immr})" if immr else src
                    dst = r_w(rd)
                    return (f"{{ uint32_t _d = {dst}; uint32_t _b = (_d & ~0x{wmask:x}U) | ({rot} & 0x{wmask:x}U); "
                            f"{w_w(rd, f'(_d & ~0x{tmask:x}U) | (_b & 0x{tmask:x}U)')} }}", True)
            return (f"/* BAD_BFM_OPC {insn:08x} */", False)

        # Extract: EXTR (op0_hi = 111)
        if op0_hi == 0x7:
            rm = (insn >> 16) & 0x1f
            imms = (insn >> 10) & 0x3f
            rn = (insn >> 5) & 0x1f
            if sf:
                if imms == 0:
                    return (w_x(rd, r_x(rm)), True)
                if rn == rm:
                    return (w_x(rd, f"a64_ror64({r_x(rn)}, {imms})"), True)
                return (w_x(rd, f"((({r_x(rm)}) >> {imms}) | (({r_x(rn)}) << {64 - imms}))"), True)
            else:
                if imms == 0:
                    return (w_w(rd, r_w(rm)), True)
                if rn == rm:
                    return (w_w(rd, f"a64_ror32({r_w(rn)}, {imms})"), True)
                return (w_w(rd, f"((({r_w(rm)}) >> {imms}) | (({r_w(rn)}) << {32 - imms}))"), True)

        self.undecoded[f"dp_imm op0_hi={op0_hi} {insn:08x}"] += 1
        return (f"/* UNDECODED_DP_IMM 0x{insn:08x} */", False)

    # ======================================================================
    # 2. Branches, Exceptions & System
    # ======================================================================
    def _dec_branch_sys(self, pc, insn, f_start, f_end, labels):
        op_top = (insn >> 26) & 0x3f

        # Unconditional branch immediate: B (0x05) / BL (0x25)
        if op_top == 0x05 or op_top == 0x25:
            imm26 = sext(insn & 0x3ffffff, 26)
            target = (pc + (imm26 << 2)) & 0xffffffffffffffff
            if op_top == 0x25:  # BL
                body, ckind = self.emit_call_classified(target, is_tail=False)
                self._last_kind = ckind
                self._last_payload = body
                return (body, True)
            else:  # B
                if f_start <= target < f_end:
                    labels.add(target)
                    self._last_kind = "goto"
                    self._last_payload = target
                    return (f"goto L_{target:x};", True)
                # Tail call outside function!
                body, ckind = self.emit_call_classified(target, is_tail=True)
                self._last_kind = ckind
                self._last_payload = body
                return (f"{body} return;", True)

        # Compare and branch: CBZ / CBNZ
        if (insn & 0x7e000000) == 0x34000000:
            sf = (insn >> 31) & 1
            op = (insn >> 24) & 1  # 0=CBZ, 1=CBNZ
            imm19 = sext((insn >> 5) & 0x7ffff, 19)
            rt = insn & 0x1f
            target = (pc + (imm19 << 2)) & 0xffffffffffffffff
            reg = r_x(rt) if sf else r_w(rt)
            cond = f"({reg} != 0)" if op else f"({reg} == 0)"
            if f_start <= target < f_end:
                labels.add(target)
                return (f"if {cond} goto L_{target:x};", True)
            body, ckind = self.emit_call_classified(target, is_tail=True)
            self._last_kind = "cond_inline_ret" if ckind == "inline_ret" else "cond_tail"
            self._last_payload = (cond, body)
            return (f"if {cond} {{ {body} return; }}", True)

        # Test bit and branch: TBZ / TBNZ
        if (insn & 0x7e000000) == 0x36000000:
            b5 = (insn >> 31) & 1
            op = (insn >> 24) & 1  # 0=TBZ, 1=TBNZ
            b40 = (insn >> 19) & 0x1f
            bit = (b5 << 5) | b40
            imm14 = sext((insn >> 5) & 0x3fff, 14)
            rt = insn & 0x1f
            target = (pc + (imm14 << 2)) & 0xffffffffffffffff
            cond = f"(({r_x(rt)} >> {bit}) & 1ULL)" if op else f"!((({r_x(rt)} >> {bit}) & 1ULL))"
            if f_start <= target < f_end:
                labels.add(target)
                return (f"if ({cond}) goto L_{target:x};", True)
            body, ckind = self.emit_call_classified(target, is_tail=True)
            self._last_kind = "cond_inline_ret" if ckind == "inline_ret" else "cond_tail"
            self._last_payload = (f"({cond})", body)
            return (f"if ({cond}) {{ {body} return; }}", True)

        # Conditional branch immediate: B.cond
        if (insn & 0xff000010) == 0x54000000:
            imm19 = sext((insn >> 5) & 0x7ffff, 19)
            cc = insn & 0xf
            target = (pc + (imm19 << 2)) & 0xffffffffffffffff
            if f_start <= target < f_end:
                labels.add(target)
                return (f"if (fl.cond({cc})) goto L_{target:x};", True)
            body, ckind = self.emit_call_classified(target, is_tail=True)
            self._last_kind = "cond_inline_ret" if ckind == "inline_ret" else "cond_tail"
            self._last_payload = (f"(fl.cond({cc}))", body)
            return (f"if (fl.cond({cc})) {{ {body} return; }}", True)

        # Unconditional branch register: BR / BLR / RET
        if (insn & 0xfe1ffc1f) == 0xd61f0000:
            opc = (insn >> 21) & 0xf
            rn = (insn >> 5) & 0x1f
            if opc == 2:  # RET
                self._last_kind = "ret"
                return ("return;", True)
            elif opc == 1:  # BLR
                call_stmt = f"recomp_dispatch(ctx, {r_x(rn)});"
                self._last_kind = "call"
                self._last_payload = call_stmt
                return (call_stmt, True)
            elif opc == 0:  # BR (jump table OR indirect tail call)
                self._last_kind = "br"
                self._last_payload = rn
                return (f"__BR_REG__{rn}__", True)

        # Exception generation: BRK / HLT / SVC
        if (insn & 0xff000000) == 0xd4000000:
            self._last_kind = "trap"
            return ("__builtin_trap();", True)

        # System instructions: NOP, Hints (BTI, PACIASP, AUTIASP, PACM, CHKFEAT, etc.), Barriers, MRS, MSR, GCS
        if (insn & 0xffc00000) == 0xd5000000:
            # MRS Xt, sysreg (0xd5300000..0xd53fffff)
            if (insn & 0xfff00000) == 0xd5300000:
                rt = insn & 0x1f
                sysreg = (insn >> 5) & 0x7fff
                if sysreg == 0x5e82:  # TPIDR_EL0 (op0=3,op1=3,CRn=13,CRm=0,op2=2)
                    return (w_x(rt, "ctx->tpidr_el0"), True)
                # GCSPR_EL0 or other system reg -> 0
                return (w_x(rt, "0ULL"), True)
            # Barriers DMB / DSB / ISB
            if (insn & 0xfffff01f) == 0xd503301f:
                return ("std::atomic_thread_fence(std::memory_order_seq_cst);", True)
            # All Hints (NOP, YIELD, WFE, WFI, SEV, BTI, PACIASP, AUTIASP, PACM, AUTIA1716, AUTIB1716, CHKFEAT),
            # CLREX, SYS (DC/IC/GCSPUSHM/GCSPOPM), MSR hints -> NOP on x86_64
            return ("/* sys/hint */", True)

        self.undecoded[f"branch_sys {insn:08x}"] += 1
        return (f"/* UNDECODED_BR 0x{insn:08x} */", False)

    # ======================================================================
    # 3. Loads and Stores
    # ======================================================================
    def _dec_ldst(self, pc, insn, raw_base=False):
        op0 = (insn >> 28) & 0xf
        op1 = (insn >> 26) & 1
        op2 = (insn >> 23) & 0x3
        op3 = (insn >> 16) & 0x3f
        op4 = (insn >> 10) & 0x3

        # 3a. Load register (literal): bits[29:27] == 011, bits[25:24] == 00
        if ((insn >> 27) & 0x7) == 0x3 and ((insn >> 24) & 0x3) == 0x0:
            opc = (insn >> 30) & 0x3
            V = (insn >> 26) & 1
            imm19 = sext((insn >> 5) & 0x7ffff, 19)
            rt = insn & 0x1f
            target = (pc + (imm19 << 2)) & 0xffffffffffffffff
            addr = f"({self.base} + 0x{target:x}ULL)"
            if V == 0:
                if opc == 0: return (w_w(rt, f"a64_ld_raw<uint32_t>({addr})"), True)
                if opc == 1: return (w_x(rt, f"a64_ld_raw<uint64_t>({addr})"), True)
                if opc == 2: return (w_x(rt, f"(uint64_t)(int64_t)a64_ld_raw<int32_t>({addr})"), True)
                return ("/* PRFM literal */", True)
            else:
                if opc == 0: return (f"ctx->v[{rt}] = a64_ld_v32_raw({addr});", True)
                if opc == 1: return (f"ctx->v[{rt}] = a64_ld_v64_raw({addr});", True)
                if opc == 2: return (f"ctx->v[{rt}] = a64_ld_v128_raw({addr});", True)
                return (f"/* BAD_LIT_V {insn:08x} */", False)

        # 3b. Load/Store Pair (LDP / STP / LDPSW / LDNP / STNP): bits[29:27] == 101
        if ((insn >> 27) & 0x7) == 0x5:
            opc = (insn >> 30) & 0x3
            V = (insn >> 26) & 1
            mode = (insn >> 23) & 0x3  # 0=NP, 1=post-idx, 2=signed-off, 3=pre-idx
            L = (insn >> 22) & 1       # 0=ST, 1=LD
            imm7 = sext((insn >> 15) & 0x7f, 7)
            rt2 = (insn >> 10) & 0x1f
            rn = (insn >> 5) & 0x1f
            rt = insn & 0x1f
            if V == 0:
                scale = 2 if (opc == 0 or opc == 1) else 3
            else:
                scale = 2 + opc  # 0->4(S), 1->8(D), 2->16(Q)
            off = imm7 << scale
            esize = 1 << scale
            base = r_x(rn, sp_ok=True)
            ea = f"({base} + ({off}LL))" if mode != 1 else base
            wb = f" {w_x(rn, f'{base} + ({off}LL)', sp_ok=True)}" if (mode == 1 or mode == 3) else ""
            is_raw = (rn == 31) or raw_base
            ld_fn = "a64_ld_raw" if is_raw else "a64_ld"
            st_fn = "a64_st_raw" if is_raw else "a64_st"
            v_suf = "_raw" if is_raw else ""
            if V == 0:
                if L == 0:  # STP
                    if opc == 0:
                        return (f"{{ uint64_t _a = {ea}; {st_fn}<uint32_t>(_a, {r_w(rt)}); {st_fn}<uint32_t>(_a + 4, {r_w(rt2)});{wb} }}", True)
                    else:
                        return (f"{{ uint64_t _a = {ea}; {st_fn}<uint64_t>(_a, {r_x(rt)}); {st_fn}<uint64_t>(_a + 8, {r_x(rt2)});{wb} }}", True)
                else:  # LDP / LDPSW
                    if opc == 0:
                        return (f"{{ uint64_t _a = {ea}; uint32_t _v1 = {ld_fn}<uint32_t>(_a); uint32_t _v2 = {ld_fn}<uint32_t>(_a + 4);{wb} {w_w(rt, '_v1')} {w_w(rt2, '_v2')} }}", True)
                    elif opc == 1:
                        return (f"{{ uint64_t _a = {ea}; int64_t _v1 = {ld_fn}<int32_t>(_a); int64_t _v2 = {ld_fn}<int32_t>(_a + 4);{wb} {w_x(rt, '(uint64_t)_v1')} {w_x(rt2, '(uint64_t)_v2')} }}", True)
                    else:
                        return (f"{{ uint64_t _a = {ea}; uint64_t _v1 = {ld_fn}<uint64_t>(_a); uint64_t _v2 = {ld_fn}<uint64_t>(_a + 8);{wb} {w_x(rt, '_v1')} {w_x(rt2, '_v2')} }}", True)
            else:
                if L == 0:  # STP SIMD
                    if opc == 0:
                        return (f"{{ uint64_t _a = {ea}; {st_fn}<uint32_t>(_a, ctx->v[{rt}].u32[0]); {st_fn}<uint32_t>(_a + 4, ctx->v[{rt2}].u32[0]);{wb} }}", True)
                    elif opc == 1:
                        return (f"{{ uint64_t _a = {ea}; {st_fn}<uint64_t>(_a, ctx->v[{rt}].u64[0]); {st_fn}<uint64_t>(_a + 8, ctx->v[{rt2}].u64[0]);{wb} }}", True)
                    else:
                        return (f"{{ uint64_t _a = {ea}; {st_fn}<__uint128_t>(_a, ctx->v[{rt}].u128); {st_fn}<__uint128_t>(_a + 16, ctx->v[{rt2}].u128);{wb} }}", True)
                else:  # LDP SIMD
                    if opc == 0:
                        return (f"{{ uint64_t _a = {ea}; A64VReg _v1 = a64_ld_v32{v_suf}(_a); A64VReg _v2 = a64_ld_v32{v_suf}(_a + 4);{wb} ctx->v[{rt}] = _v1; ctx->v[{rt2}] = _v2; }}", True)
                    elif opc == 1:
                        return (f"{{ uint64_t _a = {ea}; A64VReg _v1 = a64_ld_v64{v_suf}(_a); A64VReg _v2 = a64_ld_v64{v_suf}(_a + 8);{wb} ctx->v[{rt}] = _v1; ctx->v[{rt2}] = _v2; }}", True)
                    else:
                        return (f"{{ uint64_t _a = {ea}; A64VReg _v1 = a64_ld_v128{v_suf}(_a); A64VReg _v2 = a64_ld_v128{v_suf}(_a + 16);{wb} ctx->v[{rt}] = _v1; ctx->v[{rt2}] = _v2; }}", True)

        # 3c. Load/Store Register (unscaled, imm post/pre, unsigned off, reg off, atomic LSE)
        if ((insn >> 27) & 0x7) == 0x7:
            size = (insn >> 30) & 0x3
            V = (insn >> 26) & 1
            opc = (insn >> 22) & 0x3
            rn = (insn >> 5) & 0x1f
            rt = insn & 0x1f
            base = r_x(rn, sp_ok=True)

            # Check LSE Atomic (V=0, bit24=0, bit21=1, bits[11:10]=00)
            if V == 0 and ((insn >> 24) & 1) == 0 and ((insn >> 21) & 1) == 1 and ((insn >> 10) & 3) == 0:
                rs = (insn >> 16) & 0x1f
                opc_a = (insn >> 12) & 0xf
                tmap = {0: "uint8_t", 1: "uint16_t", 2: "uint32_t", 3: "uint64_t"}
                T = tmap[size]
                val_s = r_x(rs) if size == 3 else f"({T}){r_w(rs)}"
                if opc_a == 0:    # LDADD
                    op_expr = f"a64_ldadd<{T}>({base}, {val_s})"
                elif opc_a == 8:  # SWP
                    op_expr = f"a64_swp<{T}>({base}, {val_s})"
                else:
                    return (f"/* UNDECODED_LSE opc={opc_a} {insn:08x} */", False)
                return (w_x(rt, op_expr) if size == 3 else w_w(rt, op_expr), True)

            # Determine addressing mode
            wb = ""
            is_reg_off = False
            if ((insn >> 24) & 1) == 1:
                # Unsigned immediate offset
                imm12 = (insn >> 10) & 0xfff
                if V == 1 and size == 0 and (opc & 2):
                    scale = 4  # 128-bit Q
                else:
                    scale = size
                ea = f"({base} + 0x{imm12 << scale:x}ULL)"
            elif ((insn >> 21) & 1) == 1 and ((insn >> 10) & 3) == 2:
                # Register offset
                is_reg_off = True
                rm = (insn >> 16) & 0x1f
                opt = (insn >> 13) & 0x7
                S = (insn >> 12) & 1
                if V == 1 and size == 0 and (opc & 2):
                    scale = 4
                else:
                    scale = size
                amt = scale if S else 0
                idx = extend_expr(rm, opt, amt, True)
                ea = f"({base} + {idx})"
            else:
                mode = (insn >> 10) & 0x3
                imm9 = sext((insn >> 12) & 0x1ff, 9)
                if mode == 0:  # LDUR / STUR (unscaled)
                    ea = f"({base} + ({imm9}LL))"
                elif mode == 1:  # Post-index
                    ea = base
                    wb = f" {w_x(rn, f'{base} + ({imm9}LL)', sp_ok=True)}"
                elif mode == 3:  # Pre-index
                    ea = f"({base} + ({imm9}LL))"
                    wb = f" {w_x(rn, f'{base} + ({imm9}LL)', sp_ok=True)}"
                else:
                    return (f"/* UNDECODED_LDST_MODE {insn:08x} */", False)

            is_raw = (rn == 31) or (raw_base and not is_reg_off)
            ld_fn = "a64_ld_raw" if is_raw else "a64_ld"
            st_fn = "a64_st_raw" if is_raw else "a64_st"
            v_suf = "_raw" if is_raw else ""
            if V == 0:
                # PRFM (size=3, opc=2)
                if size == 3 and opc == 2:
                    return ("/* prfm */", True)
                if opc == 0:  # STR / STRB / STRH
                    tmap = {0: ("uint8_t", f"(uint8_t){r_w(rt)}"),
                            1: ("uint16_t", f"(uint16_t){r_w(rt)}"),
                            2: ("uint32_t", r_w(rt)),
                            3: ("uint64_t", r_x(rt))}
                    T, val = tmap[size]
                    return (f"{{ uint64_t _a = {ea}; {st_fn}<{T}>(_a, {val});{wb} }}", True)
                elif opc == 1:  # LDR / LDRB / LDRH (unsigned)
                    if size == 0: return (f"{{ uint64_t _a = {ea}; uint32_t _v = {ld_fn}<uint8_t>(_a);{wb} {w_w(rt, '_v')} }}", True)
                    if size == 1: return (f"{{ uint64_t _a = {ea}; uint32_t _v = {ld_fn}<uint16_t>(_a);{wb} {w_w(rt, '_v')} }}", True)
                    if size == 2: return (f"{{ uint64_t _a = {ea}; uint32_t _v = {ld_fn}<uint32_t>(_a);{wb} {w_w(rt, '_v')} }}", True)
                    if size == 3: return (f"{{ uint64_t _a = {ea}; uint64_t _v = {ld_fn}<uint64_t>(_a);{wb} {w_x(rt, '_v')} }}", True)
                elif opc == 2:  # LDRSB / LDRSH / LDRSW (64-bit sign extend)
                    if size == 0: return (f"{{ uint64_t _a = {ea}; int64_t _v = {ld_fn}<int8_t>(_a);{wb} {w_x(rt, '(uint64_t)_v')} }}", True)
                    if size == 1: return (f"{{ uint64_t _a = {ea}; int64_t _v = {ld_fn}<int16_t>(_a);{wb} {w_x(rt, '(uint64_t)_v')} }}", True)
                    if size == 2: return (f"{{ uint64_t _a = {ea}; int64_t _v = {ld_fn}<int32_t>(_a);{wb} {w_x(rt, '(uint64_t)_v')} }}", True)
                elif opc == 3:  # LDRSB / LDRSH (32-bit sign extend)
                    if size == 0: return (f"{{ uint64_t _a = {ea}; int32_t _v = {ld_fn}<int8_t>(_a);{wb} {w_w(rt, '(uint32_t)_v')} }}", True)
                    if size == 1: return (f"{{ uint64_t _a = {ea}; int32_t _v = {ld_fn}<int16_t>(_a);{wb} {w_w(rt, '(uint32_t)_v')} }}", True)
                return (f"/* BAD_LDST_GPR {insn:08x} */", False)
            else:
                # SIMD/FP Load/Store B/H/S/D/Q
                is_load = (opc & 1) == 1
                is_q = (size == 0 and (opc & 2) != 0)
                if is_load:
                    if is_q:     return (f"{{ uint64_t _a = {ea}; A64VReg _v = a64_ld_v128{v_suf}(_a);{wb} ctx->v[{rt}] = _v; }}", True)
                    elif size == 0: return (f"{{ uint64_t _a = {ea}; A64VReg _v = a64_ld_v8{v_suf}(_a);{wb} ctx->v[{rt}] = _v; }}", True)
                    elif size == 1: return (f"{{ uint64_t _a = {ea}; A64VReg _v = a64_ld_v16{v_suf}(_a);{wb} ctx->v[{rt}] = _v; }}", True)
                    elif size == 2: return (f"{{ uint64_t _a = {ea}; A64VReg _v = a64_ld_v32{v_suf}(_a);{wb} ctx->v[{rt}] = _v; }}", True)
                    else:           return (f"{{ uint64_t _a = {ea}; A64VReg _v = a64_ld_v64{v_suf}(_a);{wb} ctx->v[{rt}] = _v; }}", True)
                else:
                    if is_q:     return (f"{{ uint64_t _a = {ea}; {st_fn}<__uint128_t>(_a, ctx->v[{rt}].u128);{wb} }}", True)
                    elif size == 0: return (f"{{ uint64_t _a = {ea}; {st_fn}<uint8_t>(_a, ctx->v[{rt}].u8[0]);{wb} }}", True)
                    elif size == 1: return (f"{{ uint64_t _a = {ea}; {st_fn}<uint16_t>(_a, ctx->v[{rt}].u16[0]);{wb} }}", True)
                    elif size == 2: return (f"{{ uint64_t _a = {ea}; {st_fn}<uint32_t>(_a, ctx->v[{rt}].u32[0]);{wb} }}", True)
                    else:           return (f"{{ uint64_t _a = {ea}; {st_fn}<uint64_t>(_a, ctx->v[{rt}].u64[0]);{wb} }}", True)

        # 3d. Load/Store Exclusive & Ordered & CAS (bits[29:24] == 001000)
        if ((insn >> 24) & 0x3f) == 0x08:
            size = (insn >> 30) & 0x3
            o2 = (insn >> 23) & 1
            L = (insn >> 22) & 1
            o1 = (insn >> 21) & 1
            rs = (insn >> 16) & 0x1f
            o0 = (insn >> 15) & 1
            rn = (insn >> 5) & 0x1f
            rt = insn & 0x1f
            base = r_x(rn, sp_ok=True)
            tmap = {0: "uint8_t", 1: "uint16_t", 2: "uint32_t", 3: "uint64_t"}
            T = tmap[size]
            if o2 == 1 and o1 == 1:
                # CAS / CASA / CASL / CASAL
                exp = r_x(rs) if size == 3 else f"({T}){r_w(rs)}"
                des = r_x(rt) if size == 3 else f"({T}){r_w(rt)}"
                expr = f"a64_cas<{T}>({base}, {exp}, {des})"
                return (w_x(rs, expr) if size == 3 else w_w(rs, expr), True)
            elif o2 == 1 and o1 == 0:
                # LDAR / STLR (Load-Acquire / Store-Release)
                if L == 1:
                    expr = f"a64_ldar<{T}>({base})"
                    return (w_x(rt, expr) if size == 3 else w_w(rt, expr), True)
                else:
                    val = r_x(rt) if size == 3 else f"({T}){r_w(rt)}"
                    return (f"a64_stlr<{T}>({base}, {val});", True)
            elif o2 == 0 and o1 == 0:
                # LDXR / LDAXR / STXR / STLXR (non-pair exclusive)
                if L == 1:
                    expr = f"a64_ldar<{T}>({base})"
                    return (w_x(rt, expr) if size == 3 else w_w(rt, expr), True)
                else:
                    val = r_x(rt) if size == 3 else f"({T}){r_w(rt)}"
                    return (f"{{ a64_stlr<{T}>({base}, {val}); {w_w(rs, '0U')} }}", True)

        # 3e. Memory Tagging STG / ST2G / STZG (bits[29:24] == 011001) -> nop on x86_64
        if ((insn >> 24) & 0x3f) == 0x19:
            return ("/* mte stg */", True)

        # 3f. Advanced SIMD Load/Store Multiple & Single Structures (bits[29:24] == 001100 or 001101)
        if ((insn >> 25) & 0x1f) == 0x06:
            return self._dec_simd_ldst(insn)

        self.undecoded[f"ldst {insn:08x}"] += 1
        return (f"/* UNDECODED_LDST 0x{insn:08x} */", False)

    def _dec_simd_ldst(self, insn):
        Q = (insn >> 30) & 1
        L = (insn >> 22) & 1
        is_post = (insn >> 23) & 1
        is_single = (insn >> 24) & 1
        rn = (insn >> 5) & 0x1f
        rt = insn & 0x1f
        base = r_x(rn, sp_ok=True)
        rm = (insn >> 16) & 0x1f

        if not is_single:
            # Multiple structures: LD1/LD2/LD3/LD4 / ST1/ST2/ST3/ST4
            opcode = (insn >> 12) & 0xf
            size = (insn >> 10) & 0x3
            esize = 1 << size
            vbytes = 16 if Q else 8
            count = vbytes // esize
            # Decode opcode -> (nregs, interleave)
            op_map = {
                0x7: (1, False),  # LD1/ST1 (1 reg)
                0xa: (2, False),  # LD1/ST1 (2 regs)
                0x6: (3, False),  # LD1/ST1 (3 regs)
                0x2: (4, False),  # LD1/ST1 (4 regs)
                0x8: (2, True),   # LD2/ST2
                0x4: (3, True),   # LD3/ST3
                0x0: (4, True),   # LD4/ST4
            }
            if opcode not in op_map:
                return (f"/* BAD_SIMD_LDST_MULT op={opcode} {insn:08x} */", False)
            nregs, interleave = op_map[opcode]
            total_bytes = nregs * vbytes
            wb = ""
            if is_post:
                inc = f"{total_bytes}ULL" if rm == 31 else r_x(rm)
                wb = f" {w_x(rn, f'{base} + {inc}', sp_ok=True)}"
            fn = "a64_ld_struct" if L else "a64_st_struct"
            iv = "true" if interleave else "false"
            return (f"{{ uint64_t _a = {base}; {fn}(ctx->v, {rt}, {nregs}, {esize}, {count}, _a, {iv});{wb} }}", True)
        else:
            # Single structure: LD1R, LD1/ST1 {vt.T}[idx], LD2..4/ST2..4 single
            R = (insn >> 21) & 1
            opcode = (insn >> 13) & 0x7
            S = (insn >> 12) & 1
            size = (insn >> 10) & 0x3
            nregs = ((opcode & 1) << 1) | R
            nregs += 1  # 1..4? Wait: let's decode exact ARMv8-A single-structure encoding!
            # Exact ARMv8-A:
            # opcode[2:1]: 00=B, 01=H, 10=S/D, 11=replicate(LD1R..LD4R)
            # opcode[0]: bit 0 of selem-1? Actually selem = (((opcode & 1) << 1) | R) + 1
            # Wait: for LD1R: opcode=110 (6), R=0 -> replicate 1 reg; LD2R: opcode=110, R=1; LD3R: opcode=111, R=0; LD4R: opcode=111, R=1
            # For LD1/ST1 single: opcode[2:1] = 00(B), 01(H), 10(S if size[0]==0 else D)
            # For LD1/ST1 single: R=0, opcode[0]=0 -> 1 reg; LD2: R=1, opcode[0]=0 -> 2 regs; LD3: R=0, opcode[0]=1 -> 3 regs; LD4: R=1, opcode[0]=1 -> 4 regs
            nregs = ((opcode & 1) << 1) + R + 1
            if (opcode >> 1) == 3 and L == 1:
                # Replicate (LD1R / LD2R / LD3R / LD4R)
                esize = 1 << size
                vbytes = 16 if Q else 8
                lanes = vbytes // esize
                tmap = {0: ("u8", "uint8_t"), 1: ("u16", "uint16_t"), 2: ("u32", "uint32_t"), 3: ("u64", "uint64_t")}
                fld, ctype = tmap[size]
                wb = ""
                if is_post:
                    inc = f"{nregs * esize}ULL" if rm == 31 else r_x(rm)
                    wb = f" {w_x(rn, f'{base} + {inc}', sp_ok=True)}"
                body = [f"uint64_t _a = {base};"]
                for r in range(nregs):
                    reg = (rt + r) & 31
                    body.append(f"{ctype} _v{r} = a64_ld<{ctype}>(_a + {r * esize}); ctx->v[{reg}].u128 = 0; "
                                f"for (int _i = 0; _i < {lanes}; _i++) ctx->v[{reg}].{fld}[_i] = _v{r};")
                return ("{ " + " ".join(body) + wb + " }", True)
            else:
                # Single element LD1..4 / ST1..4 {vt.T}[index]
                scale = (opcode >> 1) & 3
                if scale == 0:    # 8-bit
                    esize = 1; fld = "u8"; ctype = "uint8_t"
                    index = (Q << 3) | (S << 2) | size
                elif scale == 1:  # 16-bit
                    esize = 2; fld = "u16"; ctype = "uint16_t"
                    index = (Q << 2) | (S << 1) | ((size >> 1) & 1)
                elif scale == 2 and (size & 1) == 0:  # 32-bit
                    esize = 4; fld = "u32"; ctype = "uint32_t"
                    index = (Q << 1) | S
                elif scale == 2 and (size & 1) == 1:  # 64-bit
                    esize = 8; fld = "u64"; ctype = "uint64_t"
                    index = Q
                else:
                    return (f"/* BAD_SIMD_SINGLE {insn:08x} */", False)
                wb = ""
                if is_post:
                    inc = f"{nregs * esize}ULL" if rm == 31 else r_x(rm)
                    wb = f" {w_x(rn, f'{base} + {inc}', sp_ok=True)}"
                body = [f"uint64_t _a = {base};"]
                for r in range(nregs):
                    reg = (rt + r) & 31
                    if L:
                        body.append(f"ctx->v[{reg}].{fld}[{index}] = a64_ld<{ctype}>(_a + {r * esize});")
                    else:
                        body.append(f"a64_st<{ctype}>(_a + {r * esize}, ctx->v[{reg}].{fld}[{index}]);")
                return ("{ " + " ".join(body) + wb + " }", True)

    # ======================================================================
    # 4. Data Processing -- Register
    # ======================================================================
    def _dec_dp_reg(self, insn):
        sf = (insn >> 31) & 1
        op0 = (insn >> 30) & 1
        op1 = (insn >> 28) & 1
        op2 = (insn >> 21) & 0xf
        op3 = (insn >> 10) & 0x3f
        rm = (insn >> 16) & 0x1f
        rn = (insn >> 5) & 0x1f
        rd = insn & 0x1f

        # 4a. Logical (shifted register): op1=0, op2[3]=0
        if op1 == 0 and (op2 & 0x8) == 0:
            opc = (insn >> 29) & 0x3
            stype = (insn >> 22) & 0x3
            N = (insn >> 21) & 1
            imm6 = (insn >> 10) & 0x3f
            if sf:
                rhs = shift_expr(r_x(rm), stype, imm6, True)
                if N: rhs = f"(~({rhs}))"
                lhs = r_x(rn)
                if opc == 1 and rn == 31 and N == 0 and imm6 == 0:
                    return (w_x(rd, r_x(rm)), True)  # Fast MOV Xd, Xm
                sym = {0: "&", 1: "|", 2: "^", 3: "&"}[opc]
                expr = f"({lhs} {sym} {rhs})"
                if opc == 3: return (w_x(rd, f"fl.logic64({expr})"), True)
                return (w_x(rd, expr), True)
            else:
                rhs = shift_expr(r_w(rm), stype, imm6 & 31, False)
                if N: rhs = f"(~({rhs}))"
                lhs = r_w(rn)
                if opc == 1 and rn == 31 and N == 0 and imm6 == 0:
                    return (w_w(rd, r_w(rm)), True)  # Fast MOV Wd, Wm
                sym = {0: "&", 1: "|", 2: "^", 3: "&"}[opc]
                expr = f"({lhs} {sym} {rhs})"
                if opc == 3: return (w_w(rd, f"fl.logic32({expr})"), True)
                return (w_w(rd, expr), True)

        # 4b. Add/Subtract (shifted register): op1=0, op2[3]=1, op2[0]=0
        if op1 == 0 and (op2 & 0x9) == 0x8:
            op = (insn >> 30) & 1
            S = (insn >> 29) & 1
            stype = (insn >> 22) & 0x3
            imm6 = (insn >> 10) & 0x3f
            if sf:
                rhs = shift_expr(r_x(rm), stype, imm6, True)
                lhs = r_x(rn)
                if S:
                    fn = "fl.subs64" if op else "fl.adds64"
                    return (w_x(rd, f"{fn}({lhs}, {rhs})"), True)
                sym = "-" if op else "+"
                return (w_x(rd, f"({lhs} {sym} {rhs})"), True)
            else:
                rhs = shift_expr(r_w(rm), stype, imm6 & 31, False)
                lhs = r_w(rn)
                if S:
                    fn = "fl.subs32" if op else "fl.adds32"
                    return (w_w(rd, f"{fn}({lhs}, {rhs})"), True)
                sym = "-" if op else "+"
                return (w_w(rd, f"({lhs} {sym} {rhs})"), True)

        # 4c. Add/Subtract (extended register): op1=0, op2[3]=1, op2[0]=1
        if op1 == 0 and (op2 & 0x9) == 0x9:
            op = (insn >> 30) & 1
            S = (insn >> 29) & 1
            opt = (insn >> 13) & 0x7
            imm3 = (insn >> 10) & 0x7
            if sf:
                lhs = r_x(rn, sp_ok=True)
                rhs = extend_expr(rm, opt, imm3, True)
                if S:
                    fn = "fl.subs64" if op else "fl.adds64"
                    return (w_x(rd, f"{fn}({lhs}, {rhs})", sp_ok=False), True)
                sym = "-" if op else "+"
                return (w_x(rd, f"({lhs} {sym} {rhs})", sp_ok=True), True)
            else:
                lhs = r_w(rn, sp_ok=True)
                rhs = extend_expr(rm, opt, imm3, False)
                if S:
                    fn = "fl.subs32" if op else "fl.adds32"
                    return (w_w(rd, f"{fn}({lhs}, {rhs})", sp_ok=False), True)
                sym = "-" if op else "+"
                return (w_w(rd, f"({lhs} {sym} {rhs})", sp_ok=True), True)

        # 4d. Add/Subtract with carry: op1=1, op2=0000, op3=000000
        if op1 == 1 and op2 == 0 and op3 == 0:
            op = (insn >> 30) & 1
            S = (insn >> 29) & 1
            if sf:
                a, b = r_x(rn), r_x(rm)
                if S:
                    fn = "fl.sbcs64" if op else "fl.adcs64"
                    return (w_x(rd, f"{fn}({a}, {b})"), True)
                expr = f"({a} + (~{b}) + fl.c)" if op else f"({a} + {b} + fl.c)"
                return (w_x(rd, expr), True)
            else:
                a, b = r_w(rn), r_w(rm)
                if S:
                    fn = "fl.sbcs32" if op else "fl.adcs32"
                    return (w_w(rd, f"{fn}({a}, {b})"), True)
                expr = f"({a} + (~{b}) + fl.c)" if op else f"({a} + {b} + fl.c)"
                return (w_w(rd, expr), True)

        # 4e. Conditional compare (reg & imm): op1=1, op2=0010, bit10=0
        if op1 == 1 and op2 == 2 and ((insn >> 10) & 1) == 0:
            op = (insn >> 30) & 1  # 0=CCMN, 1=CCMP
            is_imm = (insn >> 11) & 1
            cc = (insn >> 12) & 0xf
            nzcv = insn & 0xf
            if sf:
                a = r_x(rn)
                b = f"{rm}ULL" if is_imm else r_x(rm)
                fn = "fl.subs64" if op else "fl.adds64"
                return (f"if (fl.cond({cc})) {{ {fn}({a}, {b}); }} else {{ fl.set_nzcv4({nzcv}); }}", True)
            else:
                a = r_w(rn)
                b = f"{rm}U" if is_imm else r_w(rm)
                fn = "fl.subs32" if op else "fl.adds32"
                return (f"if (fl.cond({cc})) {{ {fn}({a}, {b}); }} else {{ fl.set_nzcv4({nzcv}); }}", True)

        # 4f. Conditional select: op1=1, op2=0100
        if op1 == 1 and op2 == 4:
            op = (insn >> 30) & 1
            o2 = (insn >> 10) & 0x3
            cc = (insn >> 12) & 0xf
            if sf:
                a, b = r_x(rn), r_x(rm)
                if op == 0 and o2 == 0:   alt = b                 # CSEL
                elif op == 0 and o2 == 1: alt = f"({b} + 1ULL)"   # CSINC
                elif op == 1 and o2 == 0: alt = f"(~{b})"         # CSINV
                else:                     alt = f"(0ULL - {b})"   # CSNEG
                return (w_x(rd, f"fl.cond({cc}) ? ({a}) : ({alt})"), True)
            else:
                a, b = r_w(rn), r_w(rm)
                if op == 0 and o2 == 0:   alt = b
                elif op == 0 and o2 == 1: alt = f"({b} + 1U)"
                elif op == 1 and o2 == 0: alt = f"(~{b})"
                else:                     alt = f"(0U - {b})"
                return (w_w(rd, f"fl.cond({cc}) ? ({a}) : ({alt})"), True)

        # 4g. Data-processing (1-source): op1=1, op2=0110, op0=1
        if op1 == 1 and op2 == 6 and op0 == 1:
            opcode = op3
            if sf:
                a = r_x(rn)
                if opcode == 0: return (w_x(rd, f"a64_rbit64({a})"), True)
                if opcode == 1: return (w_x(rd, f"a64_rev16_64({a})"), True)
                if opcode == 2: return (w_x(rd, f"a64_rev32_64({a})"), True)
                if opcode == 3: return (w_x(rd, f"__builtin_bswap64({a})"), True)
                if opcode == 4: return (w_x(rd, f"a64_clz64({a})"), True)
                if opcode == 5: return (w_x(rd, f"a64_cls64({a})"), True)
            else:
                a = r_w(rn)
                if opcode == 0: return (w_w(rd, f"a64_rbit32({a})"), True)
                if opcode == 1: return (w_w(rd, f"a64_rev16_32({a})"), True)
                if opcode == 2: return (w_w(rd, f"__builtin_bswap32({a})"), True)
                if opcode == 4: return (w_w(rd, f"a64_clz32({a})"), True)
                if opcode == 5: return (w_w(rd, f"a64_cls32({a})"), True)

        # 4h. Data-processing (2-source): op1=1, op2=0110, op0=0
        if op1 == 1 and op2 == 6 and op0 == 0:
            opcode = op3
            if sf:
                a, b = r_x(rn), r_x(rm)
                if opcode == 2:  return (w_x(rd, f"a64_udiv64({a}, {b})"), True)
                if opcode == 3:  return (w_x(rd, f"a64_sdiv64((int64_t){a}, (int64_t){b})"), True)
                if opcode == 8:  return (w_x(rd, f"({a} << ({b} & 63U))"), True)
                if opcode == 9:  return (w_x(rd, f"({a} >> ({b} & 63U))"), True)
                if opcode == 10: return (w_x(rd, f"(uint64_t)((int64_t){a} >> ({b} & 63U))"), True)
                if opcode == 11: return (w_x(rd, f"a64_ror64({a}, (unsigned){b})"), True)
            else:
                a, b = r_w(rn), r_w(rm)
                if opcode == 2:  return (w_w(rd, f"a64_udiv32({a}, {b})"), True)
                if opcode == 3:  return (w_w(rd, f"a64_sdiv32((int32_t){a}, (int32_t){b})"), True)
                if opcode == 8:  return (w_w(rd, f"({a} << ({b} & 31U))"), True)
                if opcode == 9:  return (w_w(rd, f"({a} >> ({b} & 31U))"), True)
                if opcode == 10: return (w_w(rd, f"(uint32_t)((int32_t){a} >> ({b} & 31U))"), True)
                if opcode == 11: return (w_w(rd, f"a64_ror32({a}, (unsigned){b})"), True)

        # 4i. Data-processing (3-source): op1=1, op2[3]=1
        if op1 == 1 and (op2 & 0x8) == 0x8:
            op31 = (insn >> 21) & 0x7
            o0 = (insn >> 15) & 1
            ra = (insn >> 10) & 0x1f
            if op31 == 0:  # MADD / MSUB
                if sf:
                    prod = f"({r_x(rn)} * {r_x(rm)})"
                    expr = f"({r_x(ra)} - {prod})" if o0 else f"({r_x(ra)} + {prod})"
                    return (w_x(rd, expr), True)
                else:
                    prod = f"({r_w(rn)} * {r_w(rm)})"
                    expr = f"({r_w(ra)} - {prod})" if o0 else f"({r_w(ra)} + {prod})"
                    return (w_w(rd, expr), True)
            elif op31 == 1:  # SMADDL / SMSUBL
                prod = f"(uint64_t)((int64_t)(int32_t){r_w(rn)} * (int64_t)(int32_t){r_w(rm)})"
                expr = f"({r_x(ra)} - {prod})" if o0 else f"({r_x(ra)} + {prod})"
                return (w_x(rd, expr), True)
            elif op31 == 2 and o0 == 0:  # SMULH
                return (w_x(rd, f"a64_smulh((int64_t){r_x(rn)}, (int64_t){r_x(rm)})"), True)
            elif op31 == 5:  # UMADDL / UMSUBL
                prod = f"((uint64_t){r_w(rn)} * (uint64_t){r_w(rm)})"
                expr = f"({r_x(ra)} - {prod})" if o0 else f"({r_x(ra)} + {prod})"
                return (w_x(rd, expr), True)
            elif op31 == 6 and o0 == 0:  # UMULH
                return (w_x(rd, f"a64_umulh({r_x(rn)}, {r_x(rm)})"), True)

        self.undecoded[f"dp_reg {insn:08x}"] += 1
        return (f"/* UNDECODED_DP_REG 0x{insn:08x} */", False)

    # ======================================================================
    # 5. Scalar Floating-Point & Advanced SIMD (NEON)
    # ======================================================================
    def _dec_fp_simd(self, insn):
        # 5a. Scalar FP (bit28 == 1 and bit30 == 0 and bit29 == 0, i.e., bits[30:24] == 0011110 or 0011111)
        if ((insn >> 25) & 0x3f) == 0x0f:  # bits[30:25] == 001111 -> Scalar FP!
            return self._dec_scalar_fp(insn)

        # 5b. Advanced SIMD (bit28 == 0, bits[27:25] == 111)
        if ((insn >> 25) & 0x7) == 0x7 and ((insn >> 28) & 1) == 0:
            return self._dec_neon(insn)

        self.undecoded[f"fp_simd {insn:08x}"] += 1
        return (f"/* UNDECODED_FPSIMD 0x{insn:08x} */", False)

    def _dec_scalar_fp(self, insn):
        sf = (insn >> 31) & 1
        bit24 = (insn >> 24) & 1
        ftype = (insn >> 22) & 0x3  # 0=S(f32), 1=D(f64)
        rm = (insn >> 16) & 0x1f
        rn = (insn >> 5) & 0x1f
        rd = insn & 0x1f

        # FP 3-source (bit24 == 1): FMADD / FMSUB / FNMADD / FNMSUB
        if bit24 == 1:
            o1 = (insn >> 21) & 1
            o0 = (insn >> 15) & 1
            ra = (insn >> 10) & 0x1f
            if ftype == 0:
                a, b, c = f"ctx->v[{rn}].f32[0]", f"ctx->v[{rm}].f32[0]", f"ctx->v[{ra}].f32[0]"
                if o1 == 0 and o0 == 0:   ex = f"std::fma({a}, {b}, {c})"
                elif o1 == 0 and o0 == 1: ex = f"std::fma(-({a}), {b}, {c})"
                elif o1 == 1 and o0 == 0: ex = f"std::fma(-({a}), {b}, -({c}))"
                else:                     ex = f"std::fma({a}, {b}, -({c}))"
                return (f"{{ float _r = {ex}; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
            elif ftype == 1:
                a, b, c = f"ctx->v[{rn}].f64[0]", f"ctx->v[{rm}].f64[0]", f"ctx->v[{ra}].f64[0]"
                if o1 == 0 and o0 == 0:   ex = f"std::fma({a}, {b}, {c})"
                elif o1 == 0 and o0 == 1: ex = f"std::fma(-({a}), {b}, {c})"
                elif o1 == 1 and o0 == 0: ex = f"std::fma(-({a}), {b}, -({c}))"
                else:                     ex = f"std::fma({a}, {b}, -({c}))"
                return (f"{{ double _r = {ex}; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
            return (f"/* BAD_FP3 {insn:08x} */", False)

        # bit24 == 0: check bit21
        bit21 = (insn >> 21) & 1
        if bit21 == 0:
            # FP <-> Fixed-point conversion: SCVTF, UCVTF, FCVTZS, FCVTZU
            rmode = (insn >> 19) & 0x3
            opcode = (insn >> 16) & 0x7
            scale = 64 - ((insn >> 10) & 0x3f)
            if opcode in (2, 3):  # SCVTF / UCVTF (int -> fp, divided by 2^scale)
                if sf:
                    src = f"(int64_t){r_x(rn)}" if opcode == 2 else r_x(rn)
                else:
                    src = f"(int32_t){r_w(rn)}" if opcode == 2 else r_w(rn)
                if ftype == 0:
                    return (f"{{ float _r = std::ldexp((float)({src}), -{scale}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                elif ftype == 1:
                    return (f"{{ double _r = std::ldexp((double)({src}), -{scale}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
            elif opcode in (0, 1) and rmode == 3:  # FCVTZS / FCVTZU (fp * 2^scale -> int)
                src = f"(double)ctx->v[{rn}].f32[0]" if ftype == 0 else f"ctx->v[{rn}].f64[0]"
                val = f"std::ldexp({src}, {scale})"
                is_u = (opcode == 1)
                if sf:
                    fn = "a64_fcvtu_u64" if is_u else "a64_fcvts_i64"
                    return (w_x(rd, f"{fn}({val})"), True)
                else:
                    fn = "a64_fcvtu_u32" if is_u else "a64_fcvts_i32"
                    return (w_w(rd, f"{fn}({val})"), True)
            return (f"/* UNDECODED_FP_FIXED {insn:08x} */", False)

        # bit21 == 1: dispatch on bits[11:10]
        lo2 = (insn >> 10) & 0x3

        # Conversion between FP and Integer (bits[15:10] == 000000)
        if ((insn >> 10) & 0x3f) == 0:
            rmode = (insn >> 19) & 0x3
            opcode = (insn >> 16) & 0x7
            # FMOV between GPR and FP (opcode = 6 or 7)
            if opcode == 6 and rmode == 0:  # FMOV GPR <- FP
                if ftype == 0: return (w_w(rd, f"ctx->v[{rn}].u32[0]"), True)
                if ftype == 1: return (w_x(rd, f"ctx->v[{rn}].u64[0]"), True)
            if opcode == 6 and rmode == 1 and ftype == 2:  # FMOV Xd, Vn.D[1]
                return (w_x(rd, f"ctx->v[{rn}].u64[1]"), True)
            if opcode == 7 and rmode == 0:  # FMOV FP <- GPR
                if ftype == 0: return (f"ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u32[0] = {r_w(rn)};", True)
                if ftype == 1: return (f"ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = {r_x(rn)};", True)
            if opcode == 7 and rmode == 1 and ftype == 2:  # FMOV Vd.D[1], Xn
                return (f"ctx->v[{rd}].u64[1] = {r_x(rn)};", True)
            # SCVTF / UCVTF (int -> fp): opcode = 2 (SCVTF), 3 (UCVTF)
            if opcode == 2 or opcode == 3:
                if sf:
                    src = f"(int64_t){r_x(rn)}" if opcode == 2 else r_x(rn)
                else:
                    src = f"(int32_t){r_w(rn)}" if opcode == 2 else r_w(rn)
                if ftype == 0:
                    return (f"{{ float _r = (float)({src}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                else:
                    return (f"{{ double _r = (double)({src}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
            # FCVT*S / FCVT*U (fp -> int):
            # rmode=0,op=0: FCVTNS; rmode=0,op=1: FCVTNU; rmode=0,op=4: FCVTAS; rmode=0,op=5: FCVTAU
            # rmode=1,op=0: FCVTPS; rmode=1,op=1: FCVTPU
            # rmode=2,op=0: FCVTMS; rmode=2,op=1: FCVTMU
            # rmode=3,op=0: FCVTZS; rmode=3,op=1: FCVTZU
            if opcode in (0, 1, 4, 5):
                is_u = (opcode & 1) == 1
                if ftype == 0 and rmode == 3 and not sf:
                    fn = "a64_fcvtu_u32_f32" if is_u else "a64_fcvts_i32_f32"
                    return (w_w(rd, f"{fn}(ctx->v[{rn}].f32[0])"), True)
                src = f"(double)ctx->v[{rn}].f32[0]" if ftype == 0 else f"ctx->v[{rn}].f64[0]"
                if rmode == 3:   val = src                       # toward zero (trunc)
                elif rmode == 2: val = f"std::floor({src})"      # toward -inf (M)
                elif rmode == 1: val = f"std::ceil({src})"       # toward +inf (P)
                elif opcode >= 4: val = f"std::round({src})"     # ties away (A)
                else:            val = f"std::nearbyint({src})"  # ties even (N)
                if sf:
                    fn = "a64_fcvtu_u64" if is_u else "a64_fcvts_i64"
                    return (w_x(rd, f"{fn}({val})"), True)
                else:
                    fn = "a64_fcvtu_u32" if is_u else "a64_fcvts_i32"
                    return (w_w(rd, f"{fn}({val})"), True)

        # FP Data-processing (1-source): bits[14:10] == 10000
        if ((insn >> 10) & 0x1f) == 0x10:
            opcode = (insn >> 15) & 0x3f
            if ftype == 0:
                s = f"ctx->v[{rn}].f32[0]"
                if opcode == 0:  return (f"{{ uint32_t _u = ctx->v[{rn}].u32[0]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u32[0] = _u; }}", True)
                if opcode == 1:  return (f"{{ uint32_t _u = ctx->v[{rn}].u32[0] & 0x7fffffffU; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u32[0] = _u; }}", True)
                if opcode == 2:  return (f"{{ uint32_t _u = ctx->v[{rn}].u32[0] ^ 0x80000000U; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u32[0] = _u; }}", True)
                if opcode == 3:  return (f"{{ float _r = std::sqrt({s}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                if opcode == 5:  return (f"{{ double _r = (double){s}; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)  # FCVT Dd, Sn
                if opcode == 8:  return (f"{{ float _r = a64_frintn32({s}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                if opcode == 9:  return (f"{{ float _r = std::ceil({s}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                if opcode == 10: return (f"{{ float _r = std::floor({s}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                if opcode == 11: return (f"{{ float _r = std::trunc({s}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                if opcode == 12: return (f"{{ float _r = a64_frinta32({s}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                if opcode in (14, 15): return (f"{{ float _r = std::nearbyint({s}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
            elif ftype == 1:
                d = f"ctx->v[{rn}].f64[0]"
                if opcode == 0:  return (f"{{ uint64_t _u = ctx->v[{rn}].u64[0]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _u; }}", True)
                if opcode == 1:  return (f"{{ uint64_t _u = ctx->v[{rn}].u64[0] & 0x7fffffffffffffffULL; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _u; }}", True)
                if opcode == 2:  return (f"{{ uint64_t _u = ctx->v[{rn}].u64[0] ^ 0x8000000000000000ULL; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _u; }}", True)
                if opcode == 3:  return (f"{{ double _r = std::sqrt({d}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
                if opcode == 4:  return (f"{{ float _r = (float){d}; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)  # FCVT Sd, Dn
                if opcode == 8:  return (f"{{ double _r = a64_frintn64({d}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
                if opcode == 9:  return (f"{{ double _r = std::ceil({d}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
                if opcode == 10: return (f"{{ double _r = std::floor({d}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
                if opcode == 11: return (f"{{ double _r = std::trunc({d}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
                if opcode == 12: return (f"{{ double _r = a64_frinta64({d}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
                if opcode in (14, 15): return (f"{{ double _r = std::nearbyint({d}); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)

        # FP Compare (FCMP / FCMPE): bits[13:10] == 1000
        if ((insn >> 10) & 0x3f) == 0x08:
            opc2 = (insn >> 3) & 0x3  # bit0 = zero, bit1 = signal
            if ftype == 0:
                b = "0.0f" if (opc2 & 1) else f"ctx->v[{rm}].f32[0]"
                return (f"fl.fcmp32(ctx->v[{rn}].f32[0], {b});", True)
            elif ftype == 1:
                b = "0.0" if (opc2 & 1) else f"ctx->v[{rm}].f64[0]"
                return (f"fl.fcmp64(ctx->v[{rn}].f64[0], {b});", True)

        # FP Immediate: FMOV Sd/Dd, #imm8 (bits[12:10] == 100, bits[9:5] == 00000)
        if ((insn >> 10) & 0x7) == 0x4 and ((insn >> 5) & 0x1f) == 0:
            imm8 = (insn >> 13) & 0xff
            if ftype == 0:
                bits = vfp_expand_imm_f32(imm8)
                return (f"ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u32[0] = 0x{bits:08x}U;", True)
            elif ftype == 1:
                bits = vfp_expand_imm_f64(imm8)
                return (f"ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = 0x{bits:016x}ULL;", True)

        # FP Conditional Compare (FCCMP / FCCMPE): bits[11:10] == 01
        if lo2 == 1:
            cc = (insn >> 12) & 0xf
            nzcv = insn & 0xf
            if ftype == 0:
                return (f"if (fl.cond({cc})) {{ fl.fcmp32(ctx->v[{rn}].f32[0], ctx->v[{rm}].f32[0]); }} else {{ fl.set_nzcv4({nzcv}); }}", True)
            elif ftype == 1:
                return (f"if (fl.cond({cc})) {{ fl.fcmp64(ctx->v[{rn}].f64[0], ctx->v[{rm}].f64[0]); }} else {{ fl.set_nzcv4({nzcv}); }}", True)

        # FP Data-processing (2-source): bits[11:10] == 10
        if lo2 == 2:
            opcode = (insn >> 12) & 0xf
            if ftype == 0:
                a, b = f"ctx->v[{rn}].f32[0]", f"ctx->v[{rm}].f32[0]"
                ops = {
                    0: f"({a} * {b})",
                    1: f"({a} / {b})",
                    2: f"({a} + {b})",
                    3: f"({a} - {b})",
                    4: f"a64_fmax32({a}, {b})",
                    5: f"a64_fmin32({a}, {b})",
                    6: f"a64_fmaxnm32({a}, {b})",
                    7: f"a64_fminnm32({a}, {b})",
                    8: f"(-({a} * {b}))",
                }
                if opcode in ops:
                    return (f"{{ float _r = {ops[opcode]}; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
            elif ftype == 1:
                a, b = f"ctx->v[{rn}].f64[0]", f"ctx->v[{rm}].f64[0]"
                ops = {
                    0: f"({a} * {b})",
                    1: f"({a} / {b})",
                    2: f"({a} + {b})",
                    3: f"({a} - {b})",
                    4: f"a64_fmax64({a}, {b})",
                    5: f"a64_fmin64({a}, {b})",
                    6: f"a64_fmaxnm64({a}, {b})",
                    7: f"a64_fminnm64({a}, {b})",
                    8: f"(-({a} * {b}))",
                }
                if opcode in ops:
                    return (f"{{ double _r = {ops[opcode]}; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)

        # FP Conditional Select (FCSEL): bits[11:10] == 11
        if lo2 == 3:
            cc = (insn >> 12) & 0xf
            if ftype == 0:
                return (f"{{ uint32_t _u = fl.cond({cc}) ? ctx->v[{rn}].u32[0] : ctx->v[{rm}].u32[0]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u32[0] = _u; }}", True)
            elif ftype == 1:
                return (f"{{ uint64_t _u = fl.cond({cc}) ? ctx->v[{rn}].u64[0] : ctx->v[{rm}].u64[0]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _u; }}", True)

        self.undecoded[f"scalar_fp {insn:08x}"] += 1
        return (f"/* UNDECODED_SCALAR_FP 0x{insn:08x} */", False)

    # ======================================================================
    # 5b. Advanced SIMD (NEON) -- Vector & Scalar-SIMD
    # ======================================================================
    def _dec_neon(self, insn):
        Q = (insn >> 30) & 1
        U = (insn >> 29) & 1
        size = (insn >> 22) & 0x3
        rm = (insn >> 16) & 0x1f
        rn = (insn >> 5) & 0x1f
        rd = insn & 0x1f
        is_scalar = ((insn >> 28) & 1) == 0 and ((insn >> 30) & 1) == 1 and ((insn >> 24) & 1) == 1 and False
        # Wait: exact ARMv8-A Advanced SIMD top-level decode (bit28=0, bits[27:25]=111):
        # bit31 == 0 -> Vector SIMD (Q = bit30); bit31 == 1 -> wait: bit31=0, bit30=Q for vector;
        # Scalar SIMD has bit30=1, bit31=0, bit29=U, bit28=1? NO!
        # Let's check exact bit[31:24] of ARMv8-A Advanced SIMD!
        # Vector:       0 Q U 0 1 1 1 0 (bit31=0, bit28=0) -> 0x0e, 0x2e, 0x4e, 0x6e
        # Vector imm:   0 Q op 0 1 1 1 1 (bit24=1)          -> 0x0f, 0x2f, 0x4f, 0x6f
        # Scalar SIMD:  0 1 U 1 1 1 1 0 (bit31=0, bit30=1, bit28=1) -> 0x5e, 0x7e
        # Scalar shift: 0 1 U 1 1 1 1 1 (bit31=0, bit30=1, bit28=1, bit24=1) -> 0x5f, 0x7f
        # Oh! Note that above in _dec_fp_simd, bit28=1 & bit30=1 goes to _dec_neon OR needs handling!
        # Let's handle BOTH vector (bit28=0) AND scalar-SIMD (bit30=1, bit28=1) cleanly!
        bit24 = (insn >> 24) & 1
        bit21 = (insn >> 21) & 1

        # 1. Modified Immediate (bit24=1, bits[23:19]==00000, bit10=1)
        if bit24 == 1 and ((insn >> 19) & 0x1f) == 0 and ((insn >> 10) & 1) == 1:
            op = U
            cmode = (insn >> 12) & 0xf
            abc = (insn >> 16) & 0x7
            defgh = (insn >> 5) & 0x1f
            imm8 = (abc << 5) | defgh
            pat = advsimd_expand_imm(op, cmode, imm8)
            is_orr = (cmode & 1) == 1 and cmode in (1, 3, 5, 7, 9, 11) and op == 0
            is_bic = (cmode & 1) == 1 and cmode in (1, 3, 5, 7, 9, 11) and op == 1
            is_mvni = (op == 1) and ((cmode in (0, 2, 4, 6, 8, 10, 12, 13)))
            if is_mvni:
                pat = (~pat) & 0xffffffffffffffff
            if is_orr:
                hi = f"ctx->v[{rd}].u64[1] |= 0x{pat:016x}ULL;" if Q else f"ctx->v[{rd}].u64[1] = 0;"
                return (f"ctx->v[{rd}].u64[0] |= 0x{pat:016x}ULL; {hi}", True)
            if is_bic:
                inv = (~pat) & 0xffffffffffffffff
                hi = f"ctx->v[{rd}].u64[1] &= 0x{inv:016x}ULL;" if Q else f"ctx->v[{rd}].u64[1] = 0;"
                return (f"ctx->v[{rd}].u64[0] &= 0x{inv:016x}ULL; {hi}", True)
            hi = f"0x{pat:016x}ULL" if Q else "0ULL"
            return (f"ctx->v[{rd}].u64[0] = 0x{pat:016x}ULL; ctx->v[{rd}].u64[1] = {hi};", True)

        # 2. Shift by Immediate (bit24=1, immh != 0, bit10=1)
        if bit24 == 1 and ((insn >> 19) & 0xf) != 0 and ((insn >> 10) & 1) == 1:
            return self._dec_neon_shift_imm(insn, Q, U, rn, rd, is_scalar=False)

        # 3. Table Lookup TBL / TBX (bit24=0, U=0, bits[23:21]=000, bit15=0, bits[11:10]=00)
        if bit24 == 0 and U == 0 and ((insn >> 21) & 0x7) == 0 and ((insn >> 15) & 1) == 0 and ((insn >> 10) & 3) == 0:
            nregs = ((insn >> 13) & 0x3) + 1
            is_tbx = (insn >> 12) & 1
            if not is_tbx:
                return (f"ctx->v[{rd}] = a64_tbl(ctx->v, {rn}, {nregs}, ctx->v[{rm}], {'true' if Q else 'false'});", True)
            else:
                return (f"{{ A64VReg _t = a64_tbl(ctx->v, {rn}, {nregs}, ctx->v[{rm}], {'true' if Q else 'false'}); "
                        f"int _l = {16 if Q else 8}, _mx = {nregs * 16}; "
                        f"for (int _i = 0; _i < _l; _i++) if (ctx->v[{rm}].u8[_i] < _mx) ctx->v[{rd}].u8[_i] = _t.u8[_i]; "
                        f"{'' if Q else f'ctx->v[{rd}].u64[1] = 0;'}}}", True)

        # 4. EXT (bit24=0, U=0, bits[23:21]=000, bit15=0, bits[10]=0, bits[14:11]=imm4 -> wait: bit15=0, bit10=0 is TBL; EXT has U=1? NO!
        # Exact ARMv8-A:
        # TBL/TBX: 0 Q 001110 00 0 Rm 0 len op 00 Rn Rd -> bit29(U)=0, bit24=0, bits[23:21]=000, bit15=0, bits[11:10]=00
        # EXT:     0 Q 101110 00 0 Rm 0 imm4 0 Rn Rd -> bit29(U)=1, bit24=0, bits[23:21]=000, bit15=0, bit10=0!
        if bit24 == 0 and U == 1 and ((insn >> 21) & 0x7) == 0 and ((insn >> 15) & 1) == 0 and ((insn >> 10) & 1) == 0:
            imm4 = (insn >> 11) & 0xf
            return (f"ctx->v[{rd}] = a64_ext(ctx->v[{rn}], ctx->v[{rm}], {imm4}, {'true' if Q else 'false'});", True)

        # 5. Copy: DUP (elem/gen), SMOV, UMOV, INS (gen/elem) (bit24=0, bits[23:21]=000, bit15=0, bit10=1)
        if bit24 == 0 and ((insn >> 21) & 0x7) == 0 and ((insn >> 15) & 1) == 0 and ((insn >> 10) & 1) == 1:
            imm5 = (insn >> 16) & 0x1f
            imm4 = (insn >> 11) & 0xf
            if imm5 == 0:
                return (f"/* BAD_COPY_IMM5 {insn:08x} */", False)
            tz = (imm5 & -imm5).bit_length() - 1  # 0=B, 1=H, 2=S, 3=D
            idx = imm5 >> (tz + 1)
            tmap = {0: ("u8", "s8", 1), 1: ("u16", "s16", 2), 2: ("u32", "s32", 4), 3: ("u64", "s64", 8)}
            uf, sf_f, esz = tmap[tz]
            lanes = (16 if Q else 8) // esz
            if U == 0:
                if imm4 == 0:  # DUP Vd.T, Vn.T[idx]
                    return (f"{{ auto _val = ctx->v[{rn}].{uf}[{idx}]; ctx->v[{rd}].u128 = 0; "
                            f"for (int _i = 0; _i < {lanes}; _i++) ctx->v[{rd}].{uf}[_i] = _val; }}", True)
                elif imm4 == 1:  # DUP Vd.T, Rn
                    src = r_x(rn) if tz == 3 else r_w(rn)
                    return (f"{{ auto _val = (A64_VT(A64VReg{{}}.{uf}[0]))({src}); ctx->v[{rd}].u128 = 0; "
                            f"for (int _i = 0; _i < {lanes}; _i++) ctx->v[{rd}].{uf}[_i] = _val; }}", True)
                elif imm4 == 5:  # SMOV
                    if Q:
                        return (w_x(rd, f"(uint64_t)(int64_t)ctx->v[{rn}].{sf_f}[{idx}]"), True)
                    return (w_w(rd, f"(uint32_t)(int32_t)ctx->v[{rn}].{sf_f}[{idx}]"), True)
                elif imm4 == 7:  # UMOV
                    if Q and tz == 3:
                        return (w_x(rd, f"ctx->v[{rn}].u64[{idx}]"), True)
                    return (w_w(rd, f"(uint32_t)ctx->v[{rn}].{uf}[{idx}]"), True)
                elif imm4 == 3:  # INS Vd.T[idx], Rn
                    src = r_x(rn) if tz == 3 else r_w(rn)
                    return (f"ctx->v[{rd}].{uf}[{idx}] = (A64_VT(A64VReg{{}}.{uf}[0]))({src});", True)
            else:  # U == 1: INS Vd.T[dst_idx], Vn.T[src_idx]
                src_idx = imm4 >> tz
                return (f"ctx->v[{rd}].{uf}[{idx}] = ctx->v[{rn}].{uf}[{src_idx}];", True)

        # 6. Permute: UZP1, TRN1, ZIP1, UZP2, TRN2, ZIP2 (bit24=0, U=0, bit21=0, bit15=0, bits[11:10]=10)
        if bit24 == 0 and U == 0 and bit21 == 0 and ((insn >> 15) & 1) == 0 and ((insn >> 10) & 3) == 2:
            opc = (insn >> 12) & 0x7
            tmap = {0: ("u8", 1), 1: ("u16", 2), 2: ("u32", 4), 3: ("u64", 8)}
            fld, esz = tmap[size]
            lanes = (16 if Q else 8) // esz
            half = lanes // 2
            if opc == 1:    # UZP1
                return (f"{{ A64VReg _a = ctx->v[{rn}], _b = ctx->v[{rm}], _r{{}}; "
                        f"for (int _i = 0; _i < {half}; _i++) {{ _r.{fld}[_i] = _a.{fld}[2*_i]; _r.{fld}[{half}+_i] = _b.{fld}[2*_i]; }} "
                        f"ctx->v[{rd}] = _r; }}", True)
            elif opc == 5:  # UZP2
                return (f"{{ A64VReg _a = ctx->v[{rn}], _b = ctx->v[{rm}], _r{{}}; "
                        f"for (int _i = 0; _i < {half}; _i++) {{ _r.{fld}[_i] = _a.{fld}[2*_i+1]; _r.{fld}[{half}+_i] = _b.{fld}[2*_i+1]; }} "
                        f"ctx->v[{rd}] = _r; }}", True)
            elif opc == 2:  # TRN1
                return (f"{{ A64VReg _a = ctx->v[{rn}], _b = ctx->v[{rm}], _r{{}}; "
                        f"for (int _i = 0; _i < {half}; _i++) {{ _r.{fld}[2*_i] = _a.{fld}[2*_i]; _r.{fld}[2*_i+1] = _b.{fld}[2*_i]; }} "
                        f"ctx->v[{rd}] = _r; }}", True)
            elif opc == 6:  # TRN2
                return (f"{{ A64VReg _a = ctx->v[{rn}], _b = ctx->v[{rm}], _r{{}}; "
                        f"for (int _i = 0; _i < {half}; _i++) {{ _r.{fld}[2*_i] = _a.{fld}[2*_i+1]; _r.{fld}[2*_i+1] = _b.{fld}[2*_i+1]; }} "
                        f"ctx->v[{rd}] = _r; }}", True)
            elif opc == 3:  # ZIP1
                return (f"{{ A64VReg _a = ctx->v[{rn}], _b = ctx->v[{rm}], _r{{}}; "
                        f"for (int _i = 0; _i < {half}; _i++) {{ _r.{fld}[2*_i] = _a.{fld}[_i]; _r.{fld}[2*_i+1] = _b.{fld}[_i]; }} "
                        f"ctx->v[{rd}] = _r; }}", True)
            elif opc == 7:  # ZIP2
                return (f"{{ A64VReg _a = ctx->v[{rn}], _b = ctx->v[{rm}], _r{{}}; "
                        f"for (int _i = 0; _i < {half}; _i++) {{ _r.{fld}[2*_i] = _a.{fld}[{half}+_i]; _r.{fld}[2*_i+1] = _b.{fld}[{half}+_i]; }} "
                        f"ctx->v[{rd}] = _r; }}", True)

        # 7. Across lanes (bit24=0, bits[21:17]=11000, bits[11:10]=10)
        if bit24 == 0 and ((insn >> 17) & 0x1f) == 0x18 and ((insn >> 10) & 3) == 2:
            opc = (insn >> 12) & 0x1f
            tmap = {0: ("u8", "s8", 1), 1: ("u16", "s16", 2), 2: ("u32", "s32", 4)}
            uf, sf_f, esz = tmap[size]
            lanes = (16 if Q else 8) // esz
            if opc == 0x1b:  # ADDV
                return (f"{{ uint64_t _acc = 0; for (int _i = 0; _i < {lanes}; _i++) _acc += ctx->v[{rn}].{uf}[_i]; "
                        f"ctx->v[{rd}].u128 = 0; ctx->v[{rd}].{uf}[0] = (A64_VT(A64VReg{{}}.{uf}[0]))_acc; }}", True)
            if opc == 0x03:  # SADDLV (U=0) / UADDLV (U=1)
                nfld = {0: "u16", 1: "u32", 2: "u64"}[size]
                sfld = sf_f if U == 0 else uf
                acc_t = "int64_t" if U == 0 else "uint64_t"
                return (f"{{ {acc_t} _acc = 0; for (int _i = 0; _i < {lanes}; _i++) _acc += ctx->v[{rn}].{sfld}[_i]; "
                        f"ctx->v[{rd}].u128 = 0; ctx->v[{rd}].{nfld}[0] = (A64_VT(A64VReg{{}}.{nfld}[0]))_acc; }}", True)
            if opc == 0x0a:  # SMAXV (U=0) / UMAXV (U=1)
                fld = sf_f if U == 0 else uf
                return (f"{{ auto _m = ctx->v[{rn}].{fld}[0]; for (int _i = 1; _i < {lanes}; _i++) if (ctx->v[{rn}].{fld}[_i] > _m) _m = ctx->v[{rn}].{fld}[_i]; "
                        f"ctx->v[{rd}].u128 = 0; ctx->v[{rd}].{fld}[0] = _m; }}", True)
            if opc == 0x1a:  # SMINV (U=0) / UMINV (U=1)
                fld = sf_f if U == 0 else uf
                return (f"{{ auto _m = ctx->v[{rn}].{fld}[0]; for (int _i = 1; _i < {lanes}; _i++) if (ctx->v[{rn}].{fld}[_i] < _m) _m = ctx->v[{rn}].{fld}[_i]; "
                        f"ctx->v[{rd}].u128 = 0; ctx->v[{rd}].{fld}[0] = _m; }}", True)

        # 8. Two-register miscellaneous (bit24=0, bits[21:17]=10000, bits[11:10]=10)
        if bit24 == 0 and ((insn >> 17) & 0x1f) == 0x10 and ((insn >> 10) & 3) == 2:
            return self._dec_neon_2reg_misc(insn, Q, U, size, rn, rd)

        # 9. Three-same (bit24=0, bit21=1, bit10=1)
        if bit24 == 0 and bit21 == 1 and ((insn >> 10) & 1) == 1:
            return self._dec_neon_3same(insn, Q, U, size, rm, rn, rd)

        # 10. Three-different (bit24=0, bit21=1, bits[11:10]=00)
        if bit24 == 0 and bit21 == 1 and ((insn >> 10) & 3) == 0:
            return self._dec_neon_3diff(insn, Q, U, size, rm, rn, rd)

        # 11. Vector-by-element (bit24=1, bit10=0)
        if bit24 == 1 and ((insn >> 10) & 1) == 0:
            return self._dec_neon_elem(insn, Q, U, size, rn, rd)

        self.undecoded[f"neon {insn:08x}"] += 1
        return (f"/* UNDECODED_NEON 0x{insn:08x} */", False)

    def _dec_neon_shift_imm(self, insn, Q, U, rn, rd, is_scalar=False):
        immh = (insn >> 19) & 0xf
        immb = (insn >> 16) & 0x7
        opc = (insn >> 11) & 0x1f
        if immh & 0x8:   esz, f_u, f_s = 8, "u64", "s64"; highest = 64
        elif immh & 0x4: esz, f_u, f_s = 4, "u32", "s32"; highest = 32
        elif immh & 0x2: esz, f_u, f_s = 2, "u16", "s16"; highest = 16
        else:            esz, f_u, f_s = 1, "u8",  "s8";  highest = 8
        imm7 = (immh << 3) | immb
        rshift = (highest * 2) - imm7
        lshift = imm7 - highest
        lanes = 1 if is_scalar else ((16 if Q else 8) // esz)

        if opc == 0x00:  # SSHR (U=0) / USHR (U=1)
            fld = f_s if U == 0 else f_u
            if rshift >= highest:
                expr = f"(ctx->v[{rn}].{f_s}[_i] < 0 ? -1 : 0)" if U == 0 else "0"
            else:
                expr = f"(ctx->v[{rn}].{fld}[_i] >> {rshift})"
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{fld}[_i] = {expr}; ctx->v[{rd}] = _r; }}", True)

        if opc == 0x02:  # SSRA (U=0) / USRA (U=1)
            fld = f_s if U == 0 else f_u
            sh = f"(ctx->v[{rn}].{fld}[_i] >> {rshift})" if rshift < highest else ("(ctx->v[{rn}].{f_s}[_i] < 0 ? -1 : 0)" if U == 0 else "0")
            hi = "" if (Q or is_scalar) else f" ctx->v[{rd}].u64[1] = 0;"
            return (f"{{ for (int _i = 0; _i < {lanes}; _i++) ctx->v[{rd}].{fld}[_i] += {sh};{hi} }}", True)

        if opc == 0x0a:  # SHL (U=0) / SLI (U=1)
            if U == 0:
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{f_u}[_i] = (ctx->v[{rn}].{f_u}[_i] << {lshift}); ctx->v[{rd}] = _r; }}", True)
            else:  # SLI
                keep = (1 << lshift) - 1
                hi = "" if (Q or is_scalar) else f" ctx->v[{rd}].u64[1] = 0;"
                return (f"{{ for (int _i = 0; _i < {lanes}; _i++) ctx->v[{rd}].{f_u}[_i] = (ctx->v[{rd}].{f_u}[_i] & 0x{keep:x}ULL) | (ctx->v[{rn}].{f_u}[_i] << {lshift});{hi} }}", True)

        if opc == 0x08 and U == 1:  # SRI
            keep = (~((1 << (highest - rshift)) - 1)) & ((1 << highest) - 1) if rshift < highest else ((1 << highest) - 1)
            sh = f"(ctx->v[{rn}].{f_u}[_i] >> {rshift})" if rshift < highest else "0"
            hi = "" if (Q or is_scalar) else f" ctx->v[{rd}].u64[1] = 0;"
            return (f"{{ for (int _i = 0; _i < {lanes}; _i++) ctx->v[{rd}].{f_u}[_i] = (ctx->v[{rd}].{f_u}[_i] & 0x{keep:x}ULL) | {sh};{hi} }}", True)

        if opc == 0x10 or opc == 0x11:  # SHRN / SHRN2 (opc=0x10), RSHRN / RSHRN2 (opc=0x11)
            # Narrowing: source is 2*esz (lanes = 8 // esz), dst is esz (offset 0 if Q==0 else lanes)
            src_u = {1: "u16", 2: "u32", 4: "u64"}[esz]
            nlanes = 8 // esz
            rnd = (1 << (rshift - 1)) if (opc == 0x11 and rshift > 0) else 0
            dst_off = nlanes if Q else 0
            init = f"A64VReg _r = ctx->v[{rd}];" if Q else "A64VReg _r{};"
            return (f"{{ {init} for (int _i = 0; _i < {nlanes}; _i++) _r.{f_u}[{dst_off}+_i] = (A64_VT(_r.{f_u}[0]))((ctx->v[{rn}].{src_u}[_i] + {rnd}ULL) >> {rshift}); ctx->v[{rd}] = _r; }}", True)

        if opc == 0x14:  # SSHLL / SSHLL2 (U=0) / USHLL / USHLL2 (U=1)
            dst_f = {1: ("s16", "u16"), 2: ("s32", "u32"), 4: ("s64", "u64")}[esz][U]
            src_f = f_s if U == 0 else f_u
            nlanes = 8 // esz
            src_off = nlanes if Q else 0
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {nlanes}; _i++) _r.{dst_f}[_i] = ((A64_VT(_r.{dst_f}[0]))ctx->v[{rn}].{src_f}[{src_off}+_i]) << {lshift}; ctx->v[{rd}] = _r; }}", True)

        if opc == 0x1c or opc == 0x1f:  # SCVTF/UCVTF (0x1c), FCVTZS/FCVTZU (0x1f) fixed-point
            frac = (highest * 2) - imm7
            ff = "f32" if esz == 4 else "f64"
            if opc == 0x1c:
                sfld = f_s if U == 0 else f_u
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{ff}[_i] = (A64_VT(_r.{ff}[0]))ctx->v[{rn}].{sfld}[_i] * (A64_VT(_r.{ff}[0]))std::ldexp(1.0, -{frac}); ctx->v[{rd}] = _r; }}", True)
            else:
                fn = ("a64_fcvtu_u32" if U else "a64_fcvts_i32") if esz == 4 else ("a64_fcvtu_u64" if U else "a64_fcvts_i64")
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{f_u}[_i] = {fn}((double)ctx->v[{rn}].{ff}[_i] * std::ldexp(1.0, {frac})); ctx->v[{rd}] = _r; }}", True)

        self.undecoded[f"neon_shift opc={opc:x} U={U} {insn:08x}"] += 1
        return (f"/* UNDECODED_NEON_SHIFT 0x{insn:08x} */", False)

    def _dec_neon_2reg_misc(self, insn, Q, U, size, rn, rd):
        opc = (insn >> 12) & 0x1f
        tmap = {0: ("u8", "s8", 1), 1: ("u16", "s16", 2), 2: ("u32", "s32", 4), 3: ("u64", "s64", 8)}
        uf, sf_f, esz = tmap[size]
        lanes = (16 if Q else 8) // esz

        # REV64 (U=0, opc=0)
        if U == 0 and opc == 0:
            grp = 8 // esz
            return (f"{{ A64VReg _a = ctx->v[{rn}], _r{{}}; for (int _g = 0; _g < {2 if Q else 1}; _g++) "
                    f"for (int _i = 0; _i < {grp}; _i++) _r.{uf}[_g*{grp}+_i] = _a.{uf}[_g*{grp}+{grp-1}-_i]; ctx->v[{rd}] = _r; }}", True)
        # REV32 (U=1, opc=0)
        if U == 1 and opc == 0:
            grp = 4 // esz
            return (f"{{ A64VReg _a = ctx->v[{rn}], _r{{}}; for (int _g = 0; _g < {4 if Q else 2}; _g++) "
                    f"for (int _i = 0; _i < {grp}; _i++) _r.{uf}[_g*{grp}+_i] = _a.{uf}[_g*{grp}+{grp-1}-_i]; ctx->v[{rd}] = _r; }}", True)
        # REV16 (U=0, opc=1)
        if U == 0 and opc == 1:
            return (f"{{ A64VReg _a = ctx->v[{rn}], _r{{}}; for (int _i = 0; _i < {16 if Q else 8}; _i += 2) "
                    f"{{ _r.u8[_i] = _a.u8[_i+1]; _r.u8[_i+1] = _a.u8[_i]; }} ctx->v[{rd}] = _r; }}", True)
        # CNT (U=0, opc=5)
        if U == 0 and opc == 5:
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {16 if Q else 8}; _i++) _r.u8[_i] = (uint8_t)__builtin_popcount(ctx->v[{rn}].u8[_i]); ctx->v[{rd}] = _r; }}", True)
        # NOT / MVN (U=1, opc=5)
        if U == 1 and opc == 5:
            hi = f"~ctx->v[{rn}].u64[1]" if Q else "0ULL"
            return (f"ctx->v[{rd}].u64[0] = ~ctx->v[{rn}].u64[0]; ctx->v[{rd}].u64[1] = {hi};", True)
        # ABS (U=0, opc=0x0b) / NEG (U=1, opc=0x0b)
        if opc == 0x0b:
            if U == 0:
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) {{ auto _v = ctx->v[{rn}].{sf_f}[_i]; _r.{uf}[_i] = (A64_VT(_r.{uf}[0]))(_v < 0 ? (0 - (A64_VT(_r.{uf}[0]))_v) : _v); }} ctx->v[{rd}] = _r; }}", True)
            else:
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{uf}[_i] = 0 - ctx->v[{rn}].{uf}[_i]; ctx->v[{rd}] = _r; }}", True)
        # Compare vs zero: CMGT (U=0,8), CMGE (U=1,8), CMEQ (U=0,9), CMLE (U=1,9), CMLT (U=0,10)
        if opc in (8, 9, 10) and not (U == 1 and opc == 10):
            cmp_map = {(0, 8): "> 0", (1, 8): ">= 0", (0, 9): "== 0", (1, 9): "<= 0", (0, 10): "< 0"}
            op_s = cmp_map[(U, opc)]
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{uf}[_i] = (ctx->v[{rn}].{sf_f}[_i] {op_s}) ? ~(A64_VT(_r.{uf}[0]))0 : 0; ctx->v[{rd}] = _r; }}", True)
        # FP Compare vs zero: FCMGT (U=0,12), FCMGE (U=1,12), FCMEQ (U=0,13), FCMLE (U=1,13), FCMLT (U=0,14)
        if opc in (12, 13, 14) and not (U == 1 and opc == 14) and (size & 2) == 2:
            is_d = (size & 1) == 1
            ff, uf2, ln = ("f64", "u64", 2) if is_d else ("f32", "u32", 4 if Q else 2)
            cmp_map = {(0, 12): "> 0", (1, 12): ">= 0", (0, 13): "== 0", (1, 13): "<= 0", (0, 14): "< 0"}
            op_s = cmp_map[(U, opc)]
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {ln}; _i++) _r.{uf2}[_i] = (ctx->v[{rn}].{ff}[_i] {op_s}) ? ~(A64_VT(_r.{uf2}[0]))0 : 0; ctx->v[{rd}] = _r; }}", True)
        # FABS (U=0, opc=0x0f, sz[1]=1) / FNEG (U=1, opc=0x0f, sz[1]=1)
        if opc == 0x0f and (size & 2) == 2:
            is_d = (size & 1) == 1
            uf2, mask, ln = ("u64", "0x7fffffffffffffffULL", 2) if is_d else ("u32", "0x7fffffffU", 4 if Q else 2)
            sbit = "0x8000000000000000ULL" if is_d else "0x80000000U"
            expr = f"(ctx->v[{rn}].{uf2}[_i] & {mask})" if U == 0 else f"(ctx->v[{rn}].{uf2}[_i] ^ {sbit})"
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {ln}; _i++) _r.{uf2}[_i] = {expr}; ctx->v[{rd}] = _r; }}", True)
        # FSQRT (U=1, opc=0x1f, sz[1]=1)
        if opc == 0x1f and U == 1 and (size & 2) == 2:
            is_d = (size & 1) == 1
            ff, ln = ("f64", 2) if is_d else ("f32", 4 if Q else 2)
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {ln}; _i++) _r.{ff}[_i] = std::sqrt(ctx->v[{rn}].{ff}[_i]); ctx->v[{rd}] = _r; }}", True)
        # XTN / XTN2 (U=0, opc=0x12)
        if U == 0 and opc == 0x12:
            src_u = {0: "u16", 1: "u32", 2: "u64"}[size]
            nlanes = 8 // esz
            off = nlanes if Q else 0
            init = f"A64VReg _r = ctx->v[{rd}];" if Q else "A64VReg _r{};"
            return (f"{{ {init} for (int _i = 0; _i < {nlanes}; _i++) _r.{uf}[{off}+_i] = (A64_VT(_r.{uf}[0]))ctx->v[{rn}].{src_u}[_i]; ctx->v[{rd}] = _r; }}", True)
        # SQXTN / SQXTN2 (U=0, opc=0x14) / UQXTN / UQXTN2 (U=1, opc=0x14)
        if opc == 0x14:
            if U == 0:
                src_f = {0: "s16", 1: "s32", 2: "s64"}[size]
                dst_t = {0: "int8_t", 1: "int16_t", 2: "int32_t"}[size]
                dst_f = sf_f
                sat = f"a64_sqsat<{dst_t}>"
            else:
                src_f = {0: "u16", 1: "u32", 2: "u64"}[size]
                dst_t = {0: "uint8_t", 1: "uint16_t", 2: "uint32_t"}[size]
                dst_f = uf
                sat = f"a64_uqsat<{dst_t}>"
            nlanes = 8 // esz
            off = nlanes if Q else 0
            init = f"A64VReg _r = ctx->v[{rd}];" if Q else "A64VReg _r{};"
            return (f"{{ {init} for (int _i = 0; _i < {nlanes}; _i++) _r.{dst_f}[{off}+_i] = {sat}(ctx->v[{rn}].{src_f}[_i]); ctx->v[{rd}] = _r; }}", True)
        # SHLL / SHLL2 (U=1, opc=0x13)
        if U == 1 and opc == 0x13:
            dst_u = {0: "u16", 1: "u32", 2: "u64"}[size]
            nlanes = 8 // esz
            off = nlanes if Q else 0
            sh = esz * 8
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {nlanes}; _i++) _r.{dst_u}[_i] = ((A64_VT(_r.{dst_u}[0]))ctx->v[{rn}].{uf}[{off}+_i]) << {sh}; ctx->v[{rd}] = _r; }}", True)
        # FCVTN / FCVTN2 (U=0, opc=0x16, size=1 -> f64->f32)
        if U == 0 and opc == 0x16 and size == 1:
            off = 2 if Q else 0
            init = f"A64VReg _r = ctx->v[{rd}];" if Q else "A64VReg _r{};"
            return (f"{{ {init} for (int _i = 0; _i < 2; _i++) _r.f32[{off}+_i] = (float)ctx->v[{rn}].f64[_i]; ctx->v[{rd}] = _r; }}", True)
        # FCVTL / FCVTL2 (U=0, opc=0x17, size=1 -> f32->f64)
        if U == 0 and opc == 0x17 and size == 1:
            off = 2 if Q else 0
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < 2; _i++) _r.f64[_i] = (double)ctx->v[{rn}].f32[{off}+_i]; ctx->v[{rd}] = _r; }}", True)
        # SCVTF (U=0, opc=0x1d, sz[1]=0) / UCVTF (U=1, opc=0x1d, sz[1]=0)
        if opc == 0x1d and (size & 2) == 0:
            is_d = (size & 1) == 1
            ff, ln = ("f64", 2) if is_d else ("f32", 4 if Q else 2)
            sfld = ("u64" if U else "s64") if is_d else ("u32" if U else "s32")
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {ln}; _i++) _r.{ff}[_i] = (A64_VT(_r.{ff}[0]))ctx->v[{rn}].{sfld}[_i]; ctx->v[{rd}] = _r; }}", True)
        # FCVTZS (U=0, opc=0x1b, sz[1]=1) / FCVTZU (U=1, opc=0x1b, sz[1]=1) & FCVTMS/MU (opc=0x1b, sz[1]=0) & FCVTPS/PU (opc=0x1a, sz[1]=1)
        if opc in (0x1a, 0x1b):
            is_d = (size & 1) == 1
            ff, uf2, ln = ("f64", "u64", 2) if is_d else ("f32", "u32", 4 if Q else 2)
            fn = ("a64_fcvtu_u64" if U else "a64_fcvts_i64") if is_d else ("a64_fcvtu_u32" if U else "a64_fcvts_i32")
            src = f"(double)ctx->v[{rn}].{ff}[_i]"
            if opc == 0x1b and (size & 2) == 2:   val = src                       # FCVTZ
            elif opc == 0x1b and (size & 2) == 0: val = f"std::floor({src})"      # FCVTM
            elif opc == 0x1a and (size & 2) == 2: val = f"std::ceil({src})"       # FCVTP
            else:                                 val = f"std::nearbyint({src})"  # FCVTN
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {ln}; _i++) _r.{uf2}[_i] = {fn}({val}); ctx->v[{rd}] = _r; }}", True)
        # FRINTM/P/Z/N/A (opc=0x18/0x19)
        if opc in (0x18, 0x19):
            is_d = (size & 1) == 1
            ff, ln = ("f64", 2) if is_d else ("f32", 4 if Q else 2)
            if opc == 0x19 and (size & 2) == 0:   rfn = "std::floor"
            elif opc == 0x18 and (size & 2) == 2: rfn = "std::ceil"
            elif opc == 0x19 and (size & 2) == 2: rfn = "std::trunc"
            elif opc == 0x18 and U == 1:          rfn = "std::round"
            else:                                 rfn = "std::nearbyint"
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {ln}; _i++) _r.{ff}[_i] = (A64_VT(_r.{ff}[0])){rfn}(ctx->v[{rn}].{ff}[_i]); ctx->v[{rd}] = _r; }}", True)

        self.undecoded[f"neon_2misc opc={opc:x} U={U} sz={size} {insn:08x}"] += 1
        return (f"/* UNDECODED_NEON_2MISC 0x{insn:08x} */", False)

    def _dec_neon_3same(self, insn, Q, U, size, rm, rn, rd):
        opc = (insn >> 11) & 0x1f
        tmap = {0: ("u8", "s8", 1), 1: ("u16", "s16", 2), 2: ("u32", "s32", 4), 3: ("u64", "s64", 8)}
        uf, sf_f, esz = tmap[size]
        lanes = (16 if Q else 8) // esz
        hi_zero = "" if Q else f" ctx->v[{rd}].u64[1] = 0;"

        # Bitwise logical: opc == 3 (AND/BIC/ORR/ORN/EOR/BSL/BIT/BIF)
        if opc == 3:
            bop = (U << 2) | size
            if bop == 0:    ex = lambda k: f"(ctx->v[{rn}].u64[{k}] & ctx->v[{rm}].u64[{k}])"       # AND
            elif bop == 1:  ex = lambda k: f"(ctx->v[{rn}].u64[{k}] & ~ctx->v[{rm}].u64[{k}])"      # BIC
            elif bop == 2:  ex = lambda k: f"(ctx->v[{rn}].u64[{k}] | ctx->v[{rm}].u64[{k}])"       # ORR / MOV
            elif bop == 3:  ex = lambda k: f"(ctx->v[{rn}].u64[{k}] | ~ctx->v[{rm}].u64[{k}])"      # ORN
            elif bop == 4:  ex = lambda k: f"(ctx->v[{rn}].u64[{k}] ^ ctx->v[{rm}].u64[{k}])"       # EOR
            elif bop == 5:  ex = lambda k: f"((ctx->v[{rd}].u64[{k}] & ctx->v[{rn}].u64[{k}]) | (~ctx->v[{rd}].u64[{k}] & ctx->v[{rm}].u64[{k}]))"  # BSL
            elif bop == 6:  ex = lambda k: f"((ctx->v[{rm}].u64[{k}] & ctx->v[{rn}].u64[{k}]) | (~ctx->v[{rm}].u64[{k}] & ctx->v[{rd}].u64[{k}]))"  # BIT
            else:           ex = lambda k: f"((~ctx->v[{rm}].u64[{k}] & ctx->v[{rn}].u64[{k}]) | (ctx->v[{rm}].u64[{k}] & ctx->v[{rd}].u64[{k}]))" # BIF
            if Q:
                return (f"{{ uint64_t _l = {ex(0)}; uint64_t _h = {ex(1)}; ctx->v[{rd}].u64[0] = _l; ctx->v[{rd}].u64[1] = _h; }}", True)
            return (f"ctx->v[{rd}].u64[0] = {ex(0)}; ctx->v[{rd}].u64[1] = 0ULL;", True)

        # Integer ADD (U=0, opc=0x10) / SUB (U=1, opc=0x10)
        if opc == 0x10:
            sym = "-" if U else "+"
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{uf}[_i] = ctx->v[{rn}].{uf}[_i] {sym} ctx->v[{rm}].{uf}[_i]; ctx->v[{rd}] = _r; }}", True)

        # Integer MUL (U=0, opc=0x13) / MLA (U=0, opc=0x12) / MLS (U=1, opc=0x12)
        if opc == 0x13 and U == 0:
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{uf}[_i] = ctx->v[{rn}].{uf}[_i] * ctx->v[{rm}].{uf}[_i]; ctx->v[{rd}] = _r; }}", True)
        if opc == 0x12:
            sym = "-=" if U else "+="
            return (f"{{ for (int _i = 0; _i < {lanes}; _i++) ctx->v[{rd}].{uf}[_i] {sym} (ctx->v[{rn}].{uf}[_i] * ctx->v[{rm}].{uf}[_i]);{hi_zero} }}", True)

        # SMAX/UMAX (opc=0x0c), SMIN/UMIN (opc=0x0d)
        if opc in (0x0c, 0x0d):
            fld = uf if U else sf_f
            cmp_s = ">" if opc == 0x0c else "<"
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{fld}[_i] = (ctx->v[{rn}].{fld}[_i] {cmp_s} ctx->v[{rm}].{fld}[_i]) ? ctx->v[{rn}].{fld}[_i] : ctx->v[{rm}].{fld}[_i]; ctx->v[{rd}] = _r; }}", True)

        # SABD/UABD (opc=0x0e)
        if opc == 0x0e:
            fld = uf if U else sf_f
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) {{ int64_t _d = (int64_t)ctx->v[{rn}].{fld}[_i] - (int64_t)ctx->v[{rm}].{fld}[_i]; _r.{uf}[_i] = (A64_VT(_r.{uf}[0]))(_d < 0 ? -_d : _d); }} ctx->v[{rd}] = _r; }}", True)

        # SHADD/UHADD (opc=0x00)
        if opc == 0x00:
            fld = uf if U else sf_f
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{fld}[_i] = (A64_VT(_r.{fld}[0]))(((int64_t)ctx->v[{rn}].{fld}[_i] + (int64_t)ctx->v[{rm}].{fld}[_i]) >> 1); ctx->v[{rd}] = _r; }}", True)

        # UQSUB (U=1, opc=0x05) / SQSUB (U=0, opc=0x05)
        if opc == 0x05:
            if U:
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{uf}[_i] = (ctx->v[{rn}].{uf}[_i] > ctx->v[{rm}].{uf}[_i]) ? (ctx->v[{rn}].{uf}[_i] - ctx->v[{rm}].{uf}[_i]) : 0; ctx->v[{rd}] = _r; }}", True)
            else:
                dt = {0: "int8_t", 1: "int16_t", 2: "int32_t", 3: "int64_t"}[size]
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{sf_f}[_i] = a64_sqsat<{dt}>((__int128_t)ctx->v[{rn}].{sf_f}[_i] - (__int128_t)ctx->v[{rm}].{sf_f}[_i]); ctx->v[{rd}] = _r; }}", True)

        # SSHL (U=0, opc=0x08) / USHL (U=1, opc=0x08)
        if opc == 0x08:
            bits = esz * 8
            fld = uf if U else sf_f
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) {{ int _sh = (int)(int8_t)ctx->v[{rm}].{uf}[_i]; "
                    f"if (_sh >= 0) _r.{uf}[_i] = (_sh >= {bits}) ? 0 : (ctx->v[{rn}].{uf}[_i] << _sh); "
                    f"else {{ int _rs = -_sh; _r.{fld}[_i] = (_rs >= {bits}) ? ({'0' if U else f'(ctx->v[{rn}].{sf_f}[_i] < 0 ? -1 : 0)'}) : (ctx->v[{rn}].{fld}[_i] >> _rs); }} }} ctx->v[{rd}] = _r; }}", True)

        # Integer compares: CMGT/CMHI (opc=6), CMGE/CMHS (opc=7), CMEQ/CMTST (opc=0x11)
        if opc in (6, 7, 0x11):
            if opc == 6:    fld, op_s = (uf if U else sf_f), ">"
            elif opc == 7:  fld, op_s = (uf if U else sf_f), ">="
            elif U == 1:    fld, op_s = uf, "=="
            else:           fld, op_s = uf, "&"  # CMTST: (a & b) != 0
            cond = f"((ctx->v[{rn}].{fld}[_i] & ctx->v[{rm}].{fld}[_i]) != 0)" if op_s == "&" else f"(ctx->v[{rn}].{fld}[_i] {op_s} ctx->v[{rm}].{fld}[_i])"
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {lanes}; _i++) _r.{uf}[_i] = {cond} ? ~(A64_VT(_r.{uf}[0]))0 : 0; ctx->v[{rd}] = _r; }}", True)

        # ADDP (U=0, opc=0x17)
        if U == 0 and opc == 0x17:
            half = lanes // 2
            return (f"{{ A64VReg _a = ctx->v[{rn}], _b = ctx->v[{rm}], _r{{}}; "
                    f"for (int _i = 0; _i < {half}; _i++) {{ _r.{uf}[_i] = _a.{uf}[2*_i] + _a.{uf}[2*_i+1]; _r.{uf}[{half}+_i] = _b.{uf}[2*_i] + _b.{uf}[2*_i+1]; }} "
                    f"ctx->v[{rd}] = _r; }}", True)

        # Floating-point vector 3-same!
        is_d = (size & 1) == 1
        sz1 = (size >> 1) & 1
        ff, uf2, flanes = ("f64", "u64", 2) if is_d else ("f32", "u32", 4 if Q else 2)

        # FADD (U=0, sz1=0, opc=0x1a) / FSUB (U=0, sz1=1, opc=0x1a) / FADDP (U=1, sz1=0, opc=0x1a)
        if opc == 0x1a:
            if U == 0 and sz1 == 0:
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {flanes}; _i++) _r.{ff}[_i] = ctx->v[{rn}].{ff}[_i] + ctx->v[{rm}].{ff}[_i]; ctx->v[{rd}] = _r; }}", True)
            if U == 0 and sz1 == 1:
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {flanes}; _i++) _r.{ff}[_i] = ctx->v[{rn}].{ff}[_i] - ctx->v[{rm}].{ff}[_i]; ctx->v[{rd}] = _r; }}", True)
            if U == 1 and sz1 == 0:
                half = flanes // 2
                return (f"{{ A64VReg _a = ctx->v[{rn}], _b = ctx->v[{rm}], _r{{}}; "
                        f"for (int _i = 0; _i < {half}; _i++) {{ _r.{ff}[_i] = _a.{ff}[2*_i] + _a.{ff}[2*_i+1]; _r.{ff}[{half}+_i] = _b.{ff}[2*_i] + _b.{ff}[2*_i+1]; }} "
                        f"ctx->v[{rd}] = _r; }}", True)
            if U == 1 and sz1 == 1:  # FABD
                return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {flanes}; _i++) _r.{ff}[_i] = std::fabs(ctx->v[{rn}].{ff}[_i] - ctx->v[{rm}].{ff}[_i]); ctx->v[{rd}] = _r; }}", True)

        # FMUL (U=1, sz1=0, opc=0x1b) / FDIV (U=1, sz1=0, opc=0x1f)
        if opc == 0x1b and U == 1 and sz1 == 0:
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {flanes}; _i++) _r.{ff}[_i] = ctx->v[{rn}].{ff}[_i] * ctx->v[{rm}].{ff}[_i]; ctx->v[{rd}] = _r; }}", True)
        if opc == 0x1f and U == 1 and sz1 == 0:
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {flanes}; _i++) _r.{ff}[_i] = ctx->v[{rn}].{ff}[_i] / ctx->v[{rm}].{ff}[_i]; ctx->v[{rd}] = _r; }}", True)

        # FMLA (U=0, sz1=0, opc=0x19) / FMLS (U=0, sz1=1, opc=0x19)
        if opc == 0x19 and U == 0:
            fma_fn = "std::fma"
            neg = "-" if sz1 else ""
            return (f"{{ for (int _i = 0; _i < {flanes}; _i++) ctx->v[{rd}].{ff}[_i] = {fma_fn}({neg}ctx->v[{rn}].{ff}[_i], ctx->v[{rm}].{ff}[_i], ctx->v[{rd}].{ff}[_i]);{hi_zero} }}", True)

        # FCMEQ (U=0, sz1=0, opc=0x1c) / FCMGE (U=1, sz1=0, opc=0x1c) / FCMGT (U=1, sz1=1, opc=0x1c)
        if opc == 0x1c:
            op_s = "==" if U == 0 else (">" if sz1 else ">=")
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {flanes}; _i++) _r.{uf2}[_i] = (ctx->v[{rn}].{ff}[_i] {op_s} ctx->v[{rm}].{ff}[_i]) ? ~(A64_VT(_r.{uf2}[0]))0 : 0; ctx->v[{rd}] = _r; }}", True)

        # FMAXNM (U=0,sz1=0,opc=0x18), FMINNM (U=0,sz1=1,opc=0x18), FMAX (U=0,sz1=0,opc=0x1e), FMIN (U=0,sz1=1,opc=0x1e)
        if opc in (0x18, 0x1e) and U == 0:
            bits = "64" if is_d else "32"
            if opc == 0x18: fn = f"a64_fminnm{bits}" if sz1 else f"a64_fmaxnm{bits}"
            else:           fn = f"a64_fmin{bits}" if sz1 else f"a64_fmax{bits}"
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {flanes}; _i++) _r.{ff}[_i] = {fn}(ctx->v[{rn}].{ff}[_i], ctx->v[{rm}].{ff}[_i]); ctx->v[{rd}] = _r; }}", True)

        self.undecoded[f"neon_3same opc={opc:x} U={U} sz={size} {insn:08x}"] += 1
        return (f"/* UNDECODED_NEON_3SAME 0x{insn:08x} */", False)

    def _dec_neon_3diff(self, insn, Q, U, size, rm, rn, rd):
        opc = (insn >> 12) & 0xf
        tmap = {0: ("u8", "s8", "u16", "s16", 1),
                1: ("u16", "s16", "u32", "s32", 2),
                2: ("u32", "s32", "u64", "s64", 4)}
        if size not in tmap:
            return (f"/* BAD_3DIFF {insn:08x} */", False)
        uf, sf_f, duf, dsf, esz = tmap[size]
        nlanes = 8 // esz
        off = nlanes if Q else 0
        sfld = uf if U else sf_f
        dfld = duf if U else dsf

        # SADDL/UADDL (0), SADDW/UADDW (1), SSUBL/USUBL (2), SSUBW/USUBW (3)
        if opc in (0, 2):
            sym = "+" if opc == 0 else "-"
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {nlanes}; _i++) _r.{dfld}[_i] = (A64_VT(_r.{dfld}[0]))ctx->v[{rn}].{sfld}[{off}+_i] {sym} (A64_VT(_r.{dfld}[0]))ctx->v[{rm}].{sfld}[{off}+_i]; ctx->v[{rd}] = _r; }}", True)
        if opc in (1, 3):
            sym = "+" if opc == 1 else "-"
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {nlanes}; _i++) _r.{dfld}[_i] = ctx->v[{rn}].{dfld}[_i] {sym} (A64_VT(_r.{dfld}[0]))ctx->v[{rm}].{sfld}[{off}+_i]; ctx->v[{rd}] = _r; }}", True)
        # ADDHN/2 (U=0, opc=4), SUBHN/2 (U=0, opc=6)
        if opc in (4, 6) and U == 0:
            sym = "+" if opc == 4 else "-"
            sh = esz * 8
            init = f"A64VReg _r = ctx->v[{rd}];" if Q else "A64VReg _r{};"
            return (f"{{ {init} for (int _i = 0; _i < {nlanes}; _i++) _r.{uf}[{off}+_i] = (A64_VT(_r.{uf}[0]))((ctx->v[{rn}].{duf}[_i] {sym} ctx->v[{rm}].{duf}[_i]) >> {sh}); ctx->v[{rd}] = _r; }}", True)
        # SMULL/UMULL (opc=12), SMLAL/UMLAL (opc=8), SMLSL/UMLSL (opc=10)
        if opc == 12:
            return (f"{{ A64VReg _r{{}}; for (int _i = 0; _i < {nlanes}; _i++) _r.{dfld}[_i] = (A64_VT(_r.{dfld}[0]))ctx->v[{rn}].{sfld}[{off}+_i] * (A64_VT(_r.{dfld}[0]))ctx->v[{rm}].{sfld}[{off}+_i]; ctx->v[{rd}] = _r; }}", True)
        if opc in (8, 10):
            sym = "+=" if opc == 8 else "-="
            return (f"{{ for (int _i = 0; _i < {nlanes}; _i++) ctx->v[{rd}].{dfld}[_i] {sym} ((A64_VT(A64VReg{{}}.{dfld}[0]))ctx->v[{rn}].{sfld}[{off}+_i] * (A64_VT(A64VReg{{}}.{dfld}[0]))ctx->v[{rm}].{sfld}[{off}+_i]); }}", True)

        self.undecoded[f"neon_3diff opc={opc:x} U={U} sz={size} {insn:08x}"] += 1
        return (f"/* UNDECODED_NEON_3DIFF 0x{insn:08x} */", False)

    def _dec_neon_elem(self, insn, Q, U, size, rn, rd):
        opc = (insn >> 12) & 0xf
        L = (insn >> 21) & 1
        M = (insn >> 20) & 1
        H = (insn >> 11) & 1
        rm_lo = (insn >> 16) & 0xf
        hi_zero = "" if Q else f" ctx->v[{rd}].u64[1] = 0;"

        # FP by element: FMLA (U=0,opc=1), FMLS (U=0,opc=5), FMUL (U=0,opc=9)
        if U == 0 and opc in (1, 5, 9):
            is_d = (size & 1) == 1
            rm = (M << 4) | rm_lo
            idx = H if is_d else ((H << 1) | L)
            ff, ln = ("f64", 2) if is_d else ("f32", 4 if Q else 2)
            fma_fn = "std::fma"
            if opc == 9:
                return (f"{{ auto _e = ctx->v[{rm}].{ff}[{idx}]; A64VReg _r{{}}; for (int _i = 0; _i < {ln}; _i++) _r.{ff}[_i] = ctx->v[{rn}].{ff}[_i] * _e; ctx->v[{rd}] = _r; }}", True)
            neg = "-" if opc == 5 else ""
            return (f"{{ auto _e = ctx->v[{rm}].{ff}[{idx}]; for (int _i = 0; _i < {ln}; _i++) ctx->v[{rd}].{ff}[_i] = {fma_fn}({neg}ctx->v[{rn}].{ff}[_i], _e, ctx->v[{rd}].{ff}[_i]);{hi_zero} }}", True)

        # Integer MUL (U=0,opc=8), MLA (U=1,opc=0), MLS (U=1,opc=4) by element
        if (U == 0 and opc == 8) or (U == 1 and opc in (0, 4)):
            if size == 1:    rm = rm_lo; idx = (H << 2) | (L << 1) | M; uf = "u16"; ln = 8 if Q else 4
            elif size == 2:  rm = (M << 4) | rm_lo; idx = (H << 1) | L; uf = "u32"; ln = 4 if Q else 2
            else: return (f"/* BAD_ELEM_MUL {insn:08x} */", False)
            if opc == 8:
                return (f"{{ auto _e = ctx->v[{rm}].{uf}[{idx}]; A64VReg _r{{}}; for (int _i = 0; _i < {ln}; _i++) _r.{uf}[_i] = ctx->v[{rn}].{uf}[_i] * _e; ctx->v[{rd}] = _r; }}", True)
            sym = "-=" if opc == 4 else "+="
            return (f"{{ auto _e = ctx->v[{rm}].{uf}[{idx}]; for (int _i = 0; _i < {ln}; _i++) ctx->v[{rd}].{uf}[_i] {sym} (ctx->v[{rn}].{uf}[_i] * _e);{hi_zero} }}", True)

        # SMLAL/UMLAL (opc=2), SMULL/UMULL (opc=10) by element
        if opc in (2, 10):
            if size == 1:
                rm = rm_lo; idx = (H << 2) | (L << 1) | M
                sfld, dfld, nlanes = ("u16", "u32", 4) if U else ("s16", "s32", 4)
            elif size == 2:
                rm = (M << 4) | rm_lo; idx = (H << 1) | L
                sfld, dfld, nlanes = ("u32", "u64", 2) if U else ("s32", "s64", 2)
            else: return (f"/* BAD_ELEM_MULL {insn:08x} */", False)
            off = nlanes if Q else 0
            if opc == 10:
                return (f"{{ auto _e = (A64_VT(A64VReg{{}}.{dfld}[0]))ctx->v[{rm}].{sfld}[{idx}]; A64VReg _r{{}}; "
                        f"for (int _i = 0; _i < {nlanes}; _i++) _r.{dfld}[_i] = (A64_VT(_r.{dfld}[0]))ctx->v[{rn}].{sfld}[{off}+_i] * _e; ctx->v[{rd}] = _r; }}", True)
            return (f"{{ auto _e = (A64_VT(A64VReg{{}}.{dfld}[0]))ctx->v[{rm}].{sfld}[{idx}]; "
                    f"for (int _i = 0; _i < {nlanes}; _i++) ctx->v[{rd}].{dfld}[_i] += (A64_VT(A64VReg{{}}.{dfld}[0]))ctx->v[{rn}].{sfld}[{off}+_i] * _e; }}", True)

        self.undecoded[f"neon_elem opc={opc:x} U={U} sz={size} {insn:08x}"] += 1
        return (f"/* UNDECODED_NEON_ELEM 0x{insn:08x} */", False)

    def _dec_scalar_simd(self, insn):
        """Scalar Advanced SIMD (bits[31:28] == 01x1, bits[27:25] == 111)."""
        U = (insn >> 29) & 1
        bit24 = (insn >> 24) & 1
        size = (insn >> 22) & 0x3
        rm = (insn >> 16) & 0x1f
        rn = (insn >> 5) & 0x1f
        rd = insn & 0x1f

        # Scalar pairwise: ADDP Dd, Vn.2D (U=0, size=3, bits[21:10]=110001101110) / FADDP Sd/Dd (U=1, bits[21:10]=110000110110)
        if bit24 == 0 and ((insn >> 17) & 0x1f) == 0x18 and ((insn >> 10) & 3) == 2:
            opc = (insn >> 12) & 0x1f
            if opc == 0x1b and U == 0 and size == 3:  # ADDP Dd, Vn.2D
                return (f"{{ uint64_t _r = ctx->v[{rn}].u64[0] + ctx->v[{rn}].u64[1]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _r; }}", True)
            if opc == 0x0d and U == 1:  # FADDP Sd, Vn.2S (size=0) / Dd, Vn.2D (size=1)
                if (size & 1) == 0:
                    return (f"{{ float _r = ctx->v[{rn}].f32[0] + ctx->v[{rn}].f32[1]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                return (f"{{ double _r = ctx->v[{rn}].f64[0] + ctx->v[{rn}].f64[1]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)

        # Scalar copy: DUP Vd, Vn.T[idx] (bit24=0, U=0, bits[23:21]=000, bits[15:10]=000001)
        if bit24 == 0 and U == 0 and ((insn >> 21) & 0x7) == 0 and ((insn >> 10) & 0x3f) == 1:
            imm5 = (insn >> 16) & 0x1f
            tz = (imm5 & -imm5).bit_length() - 1
            idx = imm5 >> (tz + 1)
            fld = {0: "u8", 1: "u16", 2: "u32", 3: "u64"}[tz]
            return (f"{{ auto _v = ctx->v[{rn}].{fld}[{idx}]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].{fld}[0] = _v; }}", True)

        # Scalar shift by immediate (bit24=1, bit10=1)
        if bit24 == 1 and ((insn >> 10) & 1) == 1 and ((insn >> 19) & 0xf) != 0:
            return self._dec_neon_shift_imm(insn, 0, U, rn, rd, is_scalar=True)

        # Scalar indexed element (bit24=1, bit10=0): FMLA (1), FMLS (5), FMUL (9)
        if bit24 == 1 and ((insn >> 10) & 1) == 0:
            opc = (insn >> 12) & 0xf
            L = (insn >> 21) & 1
            M = (insn >> 20) & 1
            H = (insn >> 11) & 1
            rm_lo = (insn >> 16) & 0xf
            if U == 0 and opc in (1, 5, 9):
                is_d = (size & 1) == 1
                rm_e = (M << 4) | rm_lo
                idx = H if is_d else ((H << 1) | L)
                if is_d:
                    a, b, c = f"ctx->v[{rn}].f64[0]", f"ctx->v[{rm_e}].f64[{idx}]", f"ctx->v[{rd}].f64[0]"
                    if opc == 9:   ex = f"({a} * {b})"
                    elif opc == 1: ex = f"std::fma({a}, {b}, {c})"
                    else:          ex = f"std::fma(-({a}), {b}, {c})"
                    return (f"{{ double _r = {ex}; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
                else:
                    a, b, c = f"ctx->v[{rn}].f32[0]", f"ctx->v[{rm_e}].f32[{idx}]", f"ctx->v[{rd}].f32[0]"
                    if opc == 9:   ex = f"({a} * {b})"
                    elif opc == 1: ex = f"std::fma({a}, {b}, {c})"
                    else:          ex = f"std::fma(-({a}), {b}, {c})"
                    return (f"{{ float _r = {ex}; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)

        # Scalar 3-same (bit24=0, bit21=1, bit10=1)
        if bit24 == 0 and ((insn >> 21) & 1) == 1 and ((insn >> 10) & 1) == 1:
            opc = (insn >> 11) & 0x1f
            if opc == 0x1a and U == 1 and (size & 2) == 2:  # FABD Sd/Dd
                if (size & 1) == 0:
                    return (f"{{ float _r = std::fabs(ctx->v[{rn}].f32[0] - ctx->v[{rm}].f32[0]); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
                return (f"{{ double _r = std::fabs(ctx->v[{rn}].f64[0] - ctx->v[{rm}].f64[0]); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
            if opc == 0x10 and size == 3:  # ADD/SUB Dd, Dn, Dm
                sym = "-" if U else "+"
                return (f"{{ uint64_t _r = ctx->v[{rn}].u64[0] {sym} ctx->v[{rm}].u64[0]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _r; }}", True)
            if opc == 0x1c:  # Scalar FCMEQ / FCMGE / FCMGT
                is_d = (size & 1) == 1
                sz1 = (size >> 1) & 1
                op_s = "==" if U == 0 else (">" if sz1 else ">=")
                if is_d:
                    return (f"{{ uint64_t _r = (ctx->v[{rn}].f64[0] {op_s} ctx->v[{rm}].f64[0]) ? ~0ULL : 0ULL; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _r; }}", True)
                return (f"{{ uint32_t _r = (ctx->v[{rn}].f32[0] {op_s} ctx->v[{rm}].f32[0]) ? ~0U : 0U; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u32[0] = _r; }}", True)
            if opc in (6, 7, 0x11) and size == 3:  # Scalar CMGT/CMGE/CMEQ/CMHI/CMHS/CMTST Dd
                fld = "u64" if U else "s64"
                if opc == 6:    cond = f"(ctx->v[{rn}].{fld}[0] > ctx->v[{rm}].{fld}[0])"
                elif opc == 7:  cond = f"(ctx->v[{rn}].{fld}[0] >= ctx->v[{rm}].{fld}[0])"
                elif U == 1:    cond = f"(ctx->v[{rn}].u64[0] == ctx->v[{rm}].u64[0])"
                else:           cond = f"((ctx->v[{rn}].u64[0] & ctx->v[{rm}].u64[0]) != 0)"
                return (f"{{ uint64_t _r = {cond} ? ~0ULL : 0ULL; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _r; }}", True)

        # Scalar 2-reg misc (bit24=0, bits[21:17]=10000, bits[11:10]=10)
        if bit24 == 0 and ((insn >> 17) & 0x1f) == 0x10 and ((insn >> 10) & 3) == 2:
            opc = (insn >> 12) & 0x1f
            if opc == 0x1d and (size & 2) == 0:  # Scalar SCVTF / UCVTF Dd, Dn / Sd, Sn
                is_d = (size & 1) == 1
                if is_d:
                    sfld = "u64" if U else "s64"
                    return (f"{{ double _r = (double)ctx->v[{rn}].{sfld}[0]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f64[0] = _r; }}", True)
                sfld = "u32" if U else "s32"
                return (f"{{ float _r = (float)ctx->v[{rn}].{sfld}[0]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].f32[0] = _r; }}", True)
            if opc == 0x1b and (size & 2) == 2:  # Scalar FCVTZS / FCVTZU
                is_d = (size & 1) == 1
                if is_d:
                    fn = "a64_fcvtu_u64" if U else "a64_fcvts_i64"
                    return (f"{{ uint64_t _r = {fn}(ctx->v[{rn}].f64[0]); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _r; }}", True)
                fn = "a64_fcvtu_u32" if U else "a64_fcvts_i32"
                return (f"{{ uint32_t _r = {fn}((double)ctx->v[{rn}].f32[0]); ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u32[0] = _r; }}", True)
            if opc == 0x0b and size == 3:  # Scalar ABS / NEG Dd
                if U == 0:
                    return (f"{{ int64_t _v = ctx->v[{rn}].s64[0]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = (uint64_t)(_v < 0 ? (0ULL - (uint64_t)_v) : (uint64_t)_v); }}", True)
                return (f"{{ uint64_t _v = 0ULL - ctx->v[{rn}].u64[0]; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _v; }}", True)
            if opc in (8, 9, 10) and size == 3:
                cmp_map = {(0, 8): "> 0", (1, 8): ">= 0", (0, 9): "== 0", (1, 9): "<= 0", (0, 10): "< 0"}
                return (f"{{ uint64_t _r = (ctx->v[{rn}].s64[0] {cmp_map[(U, opc)]}) ? ~0ULL : 0ULL; ctx->v[{rd}].u128 = 0; ctx->v[{rd}].u64[0] = _r; }}", True)

        self.undecoded[f"scalar_simd {insn:08x}"] += 1
        return (f"/* UNDECODED_SCALAR_SIMD 0x{insn:08x} */", False)


# Patch _dec_fp_simd to route Scalar SIMD (bits[31:28] == 01x1) cleanly!
def _patched_dec_fp_simd(self, insn):
    b31 = (insn >> 31) & 1
    b30 = (insn >> 30) & 1
    b28 = (insn >> 28) & 1
    if b28 == 0:
        return self._dec_neon(insn)
    if b30 == 0:
        return self._dec_scalar_fp(insn)
    if b31 == 0 and b30 == 1 and b28 == 1:
        return self._dec_scalar_simd(insn)
    self.undecoded[f"fp_simd {insn:08x}"] += 1
    return (f"/* UNDECODED_FPSIMD 0x{insn:08x} */", False)

A64Lifter._dec_fp_simd = _patched_dec_fp_simd


def parse_elf_info(elf_path):
    """Extract .text bytes, .plt->(got, sym) mapping, .dynsym functions, and .eh_frame FDEs."""
    with open(elf_path, "rb") as f:
        data = f.read()

    # Parse ELF64 section headers
    e_shoff = struct.unpack_from("<Q", data, 40)[0]
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from("<HHH", data, 58)
    sections = {}
    shstr_off = struct.unpack_from("<Q", data, e_shoff + e_shstrndx * e_shentsize + 24)[0]
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        sh_name, sh_type, sh_flags, sh_addr, sh_offset, sh_size = struct.unpack_from("<IIQQQQ", data, off)
        end = data.index(b"\x00", shstr_off + sh_name)
        name = data[shstr_off + sh_name:end].decode("ascii", errors="replace")
        sections[name] = (sh_addr, sh_offset, sh_size)

    text_vaddr, text_foff, text_size = sections[".text"]
    if "__lcxx_override" in sections:
        ov_addr, ov_foff, ov_size = sections["__lcxx_override"]
        if ov_addr == text_vaddr + text_size and ov_foff == text_foff + text_size:
            text_size += ov_size
    text_bytes = bytearray(data[text_foff:text_foff + text_size])

    # Parse .dynsym + .dynstr
    dynsym_addr, dynsym_off, dynsym_size = sections[".dynsym"]
    dynstr_addr, dynstr_off, dynstr_size = sections[".dynstr"]
    sym_to_vaddr = {}
    vaddr_to_sym = {}
    sym_idx_to_info = []
    num_syms = dynsym_size // 24
    for i in range(num_syms):
        st_name, st_info, st_other, st_shndx, st_value, st_size = struct.unpack_from("<IBBHQQ", data, dynsym_off + i * 24)
        end = data.index(b"\x00", dynstr_off + st_name)
        name = data[dynstr_off + st_name:end].decode("ascii", errors="replace")
        stype = st_info & 0xf
        sym_idx_to_info.append((name, st_value, st_size, st_shndx, stype))
        if st_shndx != 0 and stype == 2 and st_value != 0:
            sym_to_vaddr[name] = st_value
            if st_value not in vaddr_to_sym:
                vaddr_to_sym[st_value] = (name, st_size)

    # Parse .rela.plt -> plt_vaddr -> (got_vaddr, sym_name, sym_vaddr)
    plt_map = {}
    if ".plt" in sections and ".rela.plt" in sections:
        plt_vaddr_0 = sections[".plt"][0] + 0x20  # skip 32-byte PLT[0] resolver header
        rp_addr, rp_off, rp_size = sections[".rela.plt"]
        n_plt = rp_size // 24
        plt_stride = (sections[".plt"][2] - 0x20) // n_plt if n_plt > 0 else 16
        for i in range(n_plt):
            r_offset, r_info, r_addend = struct.unpack_from("<QQq", data, rp_off + i * 24)
            sym_idx = r_info >> 32
            name, st_val, _, st_shndx, _ = sym_idx_to_info[sym_idx]
            target_vaddr = st_val if (st_shndx != 0 and st_val != 0) else None
            plt_map[plt_vaddr_0 + i * plt_stride] = (r_offset, name, target_vaddr)

    # Parse .eh_frame FDEs for local/static functions not in .dynsym
    proc = subprocess.run(["readelf", "--debug-dump=frames", elf_path], capture_output=True, text=True)
    fde_re = re.compile(r'FDE cie=\S+ pc=([0-9a-f]+)\.\.([0-9a-f]+)')
    fdes = []
    for line in proc.stdout.splitlines():
        m = fde_re.search(line)
        if m:
            a, b = int(m.group(1), 16), int(m.group(2), 16)
            if text_vaddr <= a < text_vaddr + text_size and b > a:
                fdes.append((a, b - a))

    return {
        "text_vaddr": text_vaddr,
        "text_size": text_size,
        "text_bytes": text_bytes,
        "sym_to_vaddr": sym_to_vaddr,
        "vaddr_to_sym": vaddr_to_sym,
        "plt_map": plt_map,
        "fdes": fdes,
    }


_CALLEE_SAVED_GPRS = frozenset(range(19, 30))
_CALL_ARG_GPRS = frozenset((0, 1, 2, 3, 4, 5, 6, 7, 8, 16, 17))
_CALL_RET_GPRS = frozenset(range(0, 8))
_CALL_ARG_VREGS = frozenset(range(0, 8))
_CALL_RET_VREGS = frozenset(range(0, 8))
_RET_LIVE_GPRS = frozenset(range(0, 8)) | frozenset(range(19, 31))
_RET_LIVE_VREGS = frozenset(range(0, 16))

_RE_CTX_X = re.compile(r'ctx->x\[(\d+)\]')
_RE_CTX_X_WRITE = re.compile(r'ctx->x\[(\d+)\]\s*(?:[+\-*/&|^]|<<|>>)?=(?!=)')
_RE_CTX_V = re.compile(r'ctx->v\[(\d+)\]')
_RE_CTX_V_WRITE = re.compile(r'ctx->v\[(\d+)\](?:\.[a-z0-9_]+(?:\[[^\]]+\])?)?\s*(?:[+\-*/&|^]|<<|>>)?=(?!=)')
_RE_CTX_SP_WRITE = re.compile(r'ctx->sp\s*(?:[+\-*/&|^]|<<|>>)?=(?!=)')


def _a64_insn_cfg_succs(i, pc, insn, f_start, f_end, n_insns, patch_info):
    """Exact intra-function CFG successors and internal branch target labels for instruction i."""
    if patch_info is not None:
        _, extra_lbls = patch_info
        s = []
        if i + 1 < n_insns:
            s.append(i + 1)
        for lbl in extra_lbls:
            if f_start <= lbl < f_end:
                s.append((lbl - f_start) // 4)
        return s, [lbl for lbl in extra_lbls if f_start <= lbl < f_end], False

    if insn == 0:
        return [], [], False

    op0 = (insn >> 25) & 0xf
    if (op0 & 0xe) == 0xa:
        op_top = (insn >> 26) & 0x3f
        if op_top == 0x05:  # B
            imm26 = sext(insn & 0x3ffffff, 26)
            target = (pc + (imm26 << 2)) & 0xffffffffffffffff
            if f_start <= target < f_end:
                return [(target - f_start) // 4], [target], False
            return [], [], False  # external tail call
        if op_top == 0x25:  # BL
            return ([i + 1] if i + 1 < n_insns else []), [], False
        if (insn & 0x7e000000) == 0x34000000:  # CBZ / CBNZ
            imm19 = sext((insn >> 5) & 0x7ffff, 19)
            target = (pc + (imm19 << 2)) & 0xffffffffffffffff
            s = [i + 1] if i + 1 < n_insns else []
            if f_start <= target < f_end:
                s.append((target - f_start) // 4)
                return s, [target], False
            return s, [], False
        if (insn & 0x7e000000) == 0x36000000:  # TBZ / TBNZ
            imm14 = sext((insn >> 5) & 0x3fff, 14)
            target = (pc + (imm14 << 2)) & 0xffffffffffffffff
            s = [i + 1] if i + 1 < n_insns else []
            if f_start <= target < f_end:
                s.append((target - f_start) // 4)
                return s, [target], False
            return s, [], False
        if (insn & 0xff000010) == 0x54000000:  # B.cond
            imm19 = sext((insn >> 5) & 0x7ffff, 19)
            target = (pc + (imm19 << 2)) & 0xffffffffffffffff
            s = [i + 1] if i + 1 < n_insns else []
            if f_start <= target < f_end:
                s.append((target - f_start) // 4)
                return s, [target], False
            return s, [], False
        if (insn & 0xfe1ffc1f) == 0xd61f0000:  # BR / BLR / RET
            opc = (insn >> 21) & 0xf
            if opc == 2:  # RET
                return [], [], False
            if opc == 0:  # BR
                return [], [], True
            return ([i + 1] if i + 1 < n_insns else []), [], False
        if (insn & 0xff000000) == 0xd4000000:  # BRK / HLT / SVC
            return [], [], False

    return ([i + 1] if i + 1 < n_insns else []), [], False


def _a64_provenance_transfer(valid, insn, is_patch):
    """Pass A transfer: track GPRs statically guaranteed to hold valid high-memory pointers
    derived from SP, ADRP/ADR, or TPIDR_EL0 (+ small constant offset).
    """
    if is_patch or insn == 0:
        return frozenset() if is_patch else valid
    op0 = (insn >> 25) & 0xf

    # 1. Data Processing -- Immediate
    if (op0 & 0xe) == 0x8:
        op0_hi = (insn >> 23) & 0x7
        sf = (insn >> 31) & 1
        rd = insn & 0x1f
        if rd == 31:
            return valid
        if (op0_hi & 0x6) == 0x0:  # ADR / ADRP
            return valid | {rd}
        if op0_hi == 0x2:  # ADD / SUB imm
            S = (insn >> 29) & 1
            sh = (insn >> 22) & 1
            imm12 = ((insn >> 10) & 0xfff) << (12 if sh else 0)
            rn = (insn >> 5) & 0x1f
            if sf == 1 and S == 0 and (rn == 31 or rn in valid) and imm12 <= 0x10000:
                return valid | {rd}
            return valid - {rd}
        return valid - {rd}

    # 2. Branches / System
    if (op0 & 0xe) == 0xa:
        op_top = (insn >> 26) & 0x3f
        if op_top == 0x25:  # BL
            return valid & _CALLEE_SAVED_GPRS
        if (insn & 0xfe1ffc1f) == 0xd61f0000 and ((insn >> 21) & 0xf) == 1:  # BLR
            return valid & _CALLEE_SAVED_GPRS
        if (insn & 0xfff00000) == 0xd5300000:  # MRS
            rt = insn & 0x1f
            if rt == 31:
                return valid
            sysreg = (insn >> 5) & 0x7fff
            if sysreg == 0x5e82:  # TPIDR_EL0
                return valid | {rt}
            return valid - {rt}
        return valid

    # 3. Loads & Stores
    if (op0 & 0x5) == 0x4:
        b29_27 = (insn >> 27) & 0x7
        if b29_27 == 0x3 and ((insn >> 24) & 0x3) == 0x0:  # LDR literal
            V = (insn >> 26) & 1
            rt = insn & 0x1f
            if V == 0 and rt < 31:
                return valid - {rt}
            return valid
        if b29_27 == 0x5:  # LDP / STP
            V = (insn >> 26) & 1
            L = (insn >> 22) & 1
            if V == 0 and L == 1:
                rt = insn & 0x1f
                rt2 = (insn >> 10) & 0x1f
                return valid - {rt, rt2}
            return valid
        if b29_27 == 0x7:  # LDR / STR / LSE
            V = (insn >> 26) & 1
            opc = (insn >> 22) & 0x3
            rt = insn & 0x1f
            if V == 0 and rt < 31:
                if ((insn >> 24) & 1) == 0 and ((insn >> 21) & 1) == 1 and ((insn >> 10) & 3) == 0:
                    return valid - {rt}
                if opc != 0:
                    return valid - {rt}
            return valid
        if ((insn >> 24) & 0x3f) == 0x08:  # LDXR/STXR/LDAR/STLR/CAS
            rt = insn & 0x1f
            rs = (insn >> 16) & 0x1f
            return valid - {rt, rs}
        if ((insn >> 25) & 0x1f) == 0x06:  # SIMD LD/ST struct
            if ((insn >> 23) & 1) == 1:  # post-index
                rm = (insn >> 16) & 0x1f
                rn = (insn >> 5) & 0x1f
                if rm != 31 and rn < 31:
                    return valid - {rn}
        return valid

    # 4. Data Processing -- Register
    if (op0 & 0x7) == 0x5:
        sf = (insn >> 31) & 1
        op1 = (insn >> 28) & 1
        op2 = (insn >> 21) & 0xf
        rd = insn & 0x1f
        if rd == 31:
            return valid
        # MOV Xd, Xm (ORR Xd, XZR, Xm)
        if sf == 1 and op1 == 0 and (op2 & 0x8) == 0 and ((insn >> 29) & 3) == 1:
            rn = (insn >> 5) & 0x1f
            rm = (insn >> 16) & 0x1f
            N = (insn >> 21) & 1
            imm6 = (insn >> 10) & 0x3f
            if rn == 31 and N == 0 and imm6 == 0:
                return (valid | {rd}) if (rm in valid) else (valid - {rd})
        return valid - {rd}

    # 5. Scalar FP & Advanced SIMD (only GPR-writing converts / FMOV / SMOV / UMOV)
    if (op0 & 0x7) == 0x7:
        rd = insn & 0x1f
        if rd == 31:
            return valid
        if ((insn >> 25) & 0x3f) == 0x0f:  # Scalar FP
            bit24 = (insn >> 24) & 1
            bit21 = (insn >> 21) & 1
            opcode = (insn >> 16) & 0x7
            if bit24 == 0:
                if bit21 == 0 and opcode in (0, 1):
                    return valid - {rd}
                if bit21 == 1 and ((insn >> 10) & 0x3f) == 0 and opcode in (0, 1, 4, 5, 6):
                    return valid - {rd}
        elif ((insn >> 28) & 1) == 0:  # NEON SMOV / UMOV
            if ((insn >> 24) & 1) == 0 and ((insn >> 21) & 0x7) == 0 and ((insn >> 15) & 1) == 0 and ((insn >> 10) & 1) == 1:
                if ((insn >> 29) & 1) == 0 and ((insn >> 11) & 0xf) in (5, 7):
                    return valid - {rd}
        return valid

    return valid


def _ldst_base_reg(insn):
    """If insn is an LDP/STP or immediate/unscaled/pre/post LDR/STR, return its base rn (0..30), else -1."""
    op0 = (insn >> 25) & 0xf
    if (op0 & 0x5) != 0x4:
        return -1
    b29_27 = (insn >> 27) & 0x7
    if b29_27 == 0x5 or b29_27 == 0x7:
        rn = (insn >> 5) & 0x1f
        return rn if rn < 31 else -1
    return -1


def _try_parse_flag_setter(insn):
    """If insn is a fusable flag-setter (CMP/CMN/TST/SUBS/ADDS/ANDS/BICS/FCMP/FCMPE),
    return (op_kind, sf, rd, a_expr, b_expr), else None.
    """
    op0 = (insn >> 25) & 0xf
    sf = (insn >> 31) & 1
    rd = insn & 0x1f
    rn = (insn >> 5) & 0x1f
    rm = (insn >> 16) & 0x1f

    # 1. DP Immediate
    if (op0 & 0xe) == 0x8:
        op0_hi = (insn >> 23) & 0x7
        if op0_hi == 0x2:  # ADDS / SUBS imm
            S = (insn >> 29) & 1
            if not S:
                return None
            op = (insn >> 30) & 1
            sh = (insn >> 22) & 1
            imm12 = ((insn >> 10) & 0xfff) << (12 if sh else 0)
            a = r_x(rn, sp_ok=True) if sf else r_w(rn, sp_ok=True)
            b = f"0x{imm12:x}ULL" if sf else f"0x{imm12:x}U"
            return ("sub" if op else "add", sf, rd, a, b)
        if op0_hi == 0x4:  # ANDS / TST imm
            opc = (insn >> 29) & 0x3
            if opc != 3:
                return None
            N = (insn >> 22) & 1
            immr = (insn >> 16) & 0x3f
            imms = (insn >> 10) & 0x3f
            bm = decode_bit_masks(N, imms, immr, True, 64 if sf else 32)
            if bm is None:
                return None
            a = r_x(rn) if sf else r_w(rn)
            b = f"0x{bm[0]:x}ULL" if sf else f"0x{bm[0]:x}U"
            return ("and", sf, rd, a, b)
        return None

    # 4. DP Register
    if (op0 & 0x7) == 0x5:
        op1 = (insn >> 28) & 1
        op2 = (insn >> 21) & 0xf
        if op1 == 0 and (op2 & 0x8) == 0:  # ANDS / BICS shifted reg
            opc = (insn >> 29) & 0x3
            if opc != 3:
                return None
            stype = (insn >> 22) & 0x3
            N = (insn >> 21) & 1
            imm6 = (insn >> 10) & 0x3f
            if sf:
                lhs = r_x(rn)
                rhs = shift_expr(r_x(rm), stype, imm6, True)
            else:
                lhs = r_w(rn)
                rhs = shift_expr(r_w(rm), stype, imm6 & 31, False)
            if N:
                rhs = f"(~({rhs}))"
            return ("and", sf, rd, lhs, rhs)
        if op1 == 0 and (op2 & 0x9) == 0x8:  # ADDS / SUBS shifted reg
            S = (insn >> 29) & 1
            if not S:
                return None
            op = (insn >> 30) & 1
            stype = (insn >> 22) & 0x3
            imm6 = (insn >> 10) & 0x3f
            if sf:
                lhs = r_x(rn)
                rhs = shift_expr(r_x(rm), stype, imm6, True)
            else:
                lhs = r_w(rn)
                rhs = shift_expr(r_w(rm), stype, imm6 & 31, False)
            return ("sub" if op else "add", sf, rd, lhs, rhs)
        if op1 == 0 and (op2 & 0x9) == 0x9:  # ADDS / SUBS extended reg
            S = (insn >> 29) & 1
            if not S:
                return None
            op = (insn >> 30) & 1
            opt = (insn >> 13) & 0x7
            imm3 = (insn >> 10) & 0x7
            lhs = r_x(rn, sp_ok=True) if sf else r_w(rn, sp_ok=True)
            rhs = extend_expr(rm, opt, imm3, bool(sf))
            return ("sub" if op else "add", sf, rd, lhs, rhs)
        return None

    # 5. Scalar FP FCMP / FCMPE
    if (op0 & 0x7) == 0x7 and ((insn >> 25) & 0x3f) == 0x0f:
        bit24 = (insn >> 24) & 1
        bit21 = (insn >> 21) & 1
        if bit24 == 0 and bit21 == 1 and ((insn >> 10) & 0x3f) == 0x08:
            ftype = (insn >> 22) & 0x3
            opc2 = (insn >> 3) & 0x3
            if ftype == 0:
                a = f"ctx->v[{rn}].f32[0]"
                b = "0.0f" if (opc2 & 1) else f"ctx->v[{rm}].f32[0]"
                return ("fcmp", 0, 31, a, b)
            if ftype == 1:
                a = f"ctx->v[{rn}].f64[0]"
                b = "0.0" if (opc2 & 1) else f"ctx->v[{rm}].f64[0]"
                return ("fcmp", 1, 31, a, b)
    return None


def _build_fused_cond(op_kind, sf, cc, a, b):
    """Exact bit-for-bit ARMv8-A NZCV condition expression for fused compare + consumer."""
    if cc >= 14:
        return "true"
    uT = "uint64_t" if sf else "uint32_t"
    sT = "int64_t" if sf else "int32_t"

    if op_kind == "sub":
        if cc == 0:  return f"(({uT})({a}) == ({uT})({b}))"
        if cc == 1:  return f"(({uT})({a}) != ({uT})({b}))"
        if cc == 2:  return f"(({uT})({a}) >= ({uT})({b}))"
        if cc == 3:  return f"(({uT})({a}) < ({uT})({b}))"
        if cc == 4:  return f"((({sT})(({uT})({a}) - ({uT})({b}))) < 0)"
        if cc == 5:  return f"((({sT})(({uT})({a}) - ({uT})({b}))) >= 0)"
        if cc == 8:  return f"(({uT})({a}) > ({uT})({b}))"
        if cc == 9:  return f"(({uT})({a}) <= ({uT})({b}))"
        if cc == 10: return f"(({sT})({a}) >= ({sT})({b}))"
        if cc == 11: return f"(({sT})({a}) < ({sT})({b}))"
        if cc == 12: return f"(({sT})({a}) > ({sT})({b}))"
        if cc == 13: return f"(({sT})({a}) <= ({sT})({b}))"
        return None  # VS / VC

    if op_kind == "add":
        if cc == 0: return f"((({uT})({a}) + ({uT})({b})) == 0)"
        if cc == 1: return f"((({uT})({a}) + ({uT})({b})) != 0)"
        if cc == 4: return f"((({sT})(({uT})({a}) + ({uT})({b}))) < 0)"
        if cc == 5: return f"((({sT})(({uT})({a}) + ({uT})({b}))) >= 0)"
        return None

    if op_kind == "and" or op_kind == "and_res":
        e = a if op_kind == "and_res" else f"(({uT})({a}) & ({uT})({b}))"
        if cc == 0:        return f"({e} == 0)"
        if cc == 1:        return f"({e} != 0)"
        if cc in (4, 11):  return f"(({sT})({e}) < 0)"
        if cc in (5, 10):  return f"(({sT})({e}) >= 0)"
        if cc == 12:       return f"(({sT})({e}) > 0)"
        if cc == 13:       return f"(({sT})({e}) <= 0)"
        return None

    if op_kind == "fcmp":
        if cc == 0:       return f"(({a}) == ({b}))"
        if cc == 1:       return f"(({a}) != ({b}))"
        if cc in (2, 5):  return f"!(({a}) < ({b}))"
        if cc in (3, 4):  return f"(({a}) < ({b}))"
        if cc == 6:       return f"std::isunordered({a}, {b})"
        if cc == 7:       return f"!std::isunordered({a}, {b})"
        if cc == 8:       return f"!(({a}) <= ({b}))"
        if cc == 9:       return f"(({a}) <= ({b}))"
        if cc == 10:      return f"(({a}) >= ({b}))"
        if cc == 11:      return f"!(({a}) >= ({b}))"
        if cc == 12:      return f"(({a}) > ({b}))"
        if cc == 13:      return f"!(({a}) > ({b}))"
    return None


def _pure_flag_consumer_cc(insn):
    """If insn is B.cond, CSEL/CSINC/CSINV/CSNEG, or FCSEL (reads fl.cond(cc) once, never writes fl),
    return cc (0..15), else None.
    """
    if (insn & 0xff000010) == 0x54000000:  # B.cond
        return insn & 0xf
    op0 = (insn >> 25) & 0xf
    if (op0 & 0x7) == 0x5:
        if ((insn >> 28) & 1) == 1 and ((insn >> 21) & 0xf) == 4:  # CSEL / CSINC / CSINV / CSNEG
            return (insn >> 12) & 0xf
    if (op0 & 0x7) == 0x7 and ((insn >> 25) & 0x3f) == 0x0f:
        if ((insn >> 24) & 1) == 0 and ((insn >> 21) & 1) == 1 and ((insn >> 10) & 0x3) == 3:  # FCSEL
            return (insn >> 12) & 0xf
    return None


def lift_function(lifter, text_bytes, text_vaddr, f_vaddr, f_size, c_name, orig_sym=None, stats=None):
    """Lift a single function [f_vaddr, f_vaddr + f_size) into optimized native x86_64 C++."""
    f_start = f_vaddr
    f_end = f_vaddr + f_size
    base_idx = f_start - text_vaddr
    n_insns = f_size // 4
    is_game = (lifter.base == "g_recomp_game_base")

    insns = list(struct.unpack_from(f"<{n_insns}I", text_bytes, base_idx)) if n_insns > 0 else []
    patches = [LINUX_RUNTIME_COND_PATCHES.get(f_start + i * 4) if is_game else None for i in range(n_insns)]

    # ------------------------------------------------------------------
    # Pre-pass: Build intra-function CFG, collect branch target labels & detect BR
    # ------------------------------------------------------------------
    labels = set()
    succs = [None] * n_insns
    has_br = False
    for i in range(n_insns):
        pc = f_start + i * 4
        s, lbls, is_br = _a64_insn_cfg_succs(i, pc, insns[i], f_start, f_end, n_insns, patches[i])
        succs[i] = s
        if lbls:
            labels.update(lbls)
        if is_br:
            has_br = True

    # ------------------------------------------------------------------
    # Pass A: Forward CFG Pointer-Provenance Dataflow (SP, x29, ADRP, TPIDR_EL0)
    # ------------------------------------------------------------------
    valid_at = [frozenset()] * n_insns
    if not has_br and n_insns > 0:
        # Partition into basic blocks for fast fixed-point intersection
        is_leader = [False] * n_insns
        is_leader[0] = True
        for i in range(n_insns):
            if (f_start + i * 4) in labels:
                is_leader[i] = True
            if succs[i] != [i + 1] and i + 1 < n_insns:
                is_leader[i + 1] = True
        bb_starts = [i for i in range(n_insns) if is_leader[i]]
        bb_id = [0] * n_insns
        bb_ranges = []
        for bi, st in enumerate(bb_starts):
            en = bb_starts[bi + 1] if bi + 1 < len(bb_starts) else n_insns
            bb_ranges.append((st, en))
            for k in range(st, en):
                bb_id[k] = bi

        n_bb = len(bb_ranges)
        bb_in = [None] * n_bb
        bb_in[0] = frozenset()
        work = [0]
        in_work = [False] * n_bb
        in_work[0] = True
        wi = 0
        while wi < len(work):
            bi = work[wi]
            wi += 1
            in_work[bi] = False
            st, en = bb_ranges[bi]
            cur = bb_in[bi]
            for k in range(st, en):
                cur = _a64_provenance_transfer(cur, insns[k], patches[k] is not None)
            for si in succs[en - 1]:
                sbi = bb_id[si]
                if bb_in[sbi] is None:
                    bb_in[sbi] = cur
                    if not in_work[sbi]:
                        work.append(sbi)
                        in_work[sbi] = True
                else:
                    inter = bb_in[sbi] & cur
                    if len(inter) != len(bb_in[sbi]):
                        bb_in[sbi] = inter
                        if not in_work[sbi]:
                            work.append(sbi)
                            in_work[sbi] = True

        # Materialize per-instruction proven-valid register sets
        for bi, (st, en) in enumerate(bb_ranges):
            cur = bb_in[bi] if bb_in[bi] is not None else frozenset()
            for k in range(st, en):
                valid_at[k] = cur
                cur = _a64_provenance_transfer(cur, insns[k], patches[k] is not None)

    # ------------------------------------------------------------------
    # Decode all instructions with Pass A raw_base provenance
    # ------------------------------------------------------------------
    items = []  # list of [pc, stmt, kind, payload] or None (if fused away)
    ok_all = True
    raw_ldst_promoted = 0
    for i in range(n_insns):
        pc = f_start + i * 4
        if patches[i] is not None:
            stmt, extra_lbls = patches[i]
            for lbl in extra_lbls:
                if f_start <= lbl < f_end:
                    labels.add(lbl)
            pkind = "patch_call" if "(ctx" in stmt else "normal"
            items.append([pc, stmt, pkind, None])
        else:
            rn_base = _ldst_base_reg(insns[i])
            raw_base = (rn_base >= 0 and rn_base in valid_at[i])
            if raw_base:
                raw_ldst_promoted += 1
            stmt, ok, kind, payload = lifter.decode_insn_ex(pc, insns[i], f_start, f_end, labels, raw_base=raw_base)
            if not ok:
                ok_all = False
            items.append([pc, stmt, kind, payload])

    # ------------------------------------------------------------------
    # Pass B: Exact Backward Flag Liveness & Compare/Branch/Select Fusion
    # ------------------------------------------------------------------
    fused_count = 0
    if not has_br and n_insns > 0:
        reads_fl = [False] * n_insns
        writes_fl = [False] * n_insns
        for i in range(n_insns):
            st = items[i][1]
            if "fl." in st:
                reads_fl[i] = ("fl.cond(" in st or "fl.c" in st or "fl.adcs" in st or "fl.sbcs" in st)
                writes_fl[i] = ("fl.subs" in st or "fl.adds" in st or "fl.logic" in st or
                                "fl.fcmp" in st or "fl.adcs" in st or "fl.sbcs" in st or "fl.set_nzcv" in st)

        live_in = [False] * n_insns
        changed = True
        while changed:
            changed = False
            for i in range(n_insns - 1, -1, -1):
                lo = False
                for s in succs[i]:
                    if live_in[s]:
                        lo = True
                        break
                li = reads_fl[i] or (lo and not writes_fl[i])
                if li != live_in[i]:
                    live_in[i] = li
                    changed = True

        i = 0
        while i < n_insns:
            if patches[i] is None and writes_fl[i] and not reads_fl[i]:
                parsed = _try_parse_flag_setter(insns[i])
                if parsed is not None:
                    op_kind, sf, rd, a_expr, b_expr = parsed
                    # Case 1: Flags are completely dead right after i (unused flags)
                    dead_after_i = not any(live_in[s] for s in succs[i])
                    if dead_after_i:
                        if rd == 31:
                            items[i][1] = "/* dead cmp */"
                        else:
                            sym = {"sub": "-", "add": "+", "and": "&"}[op_kind]
                            items[i][1] = w_x(rd, f"({a_expr} {sym} {b_expr})") if sf else w_w(rd, f"({a_expr} {sym} {b_expr})")
                        fused_count += 1
                        i += 1
                        continue

                    # Case 2: Fuse producer i with pure flag consumer j (i+1 .. i+6) in same straight-line block
                    # whenever no intervening instruction touches fl or branches, no label lands in (i+1..j),
                    # and fl is provably dead on all outgoing edges of j.
                    fused_j = -1
                    max_j = min(n_insns, i + 7)
                    for j in range(i + 1, max_j):
                        if patches[j] is not None or (f_start + j * 4) in labels:
                            break
                        if reads_fl[j] or writes_fl[j]:
                            # Could j be our pure flag consumer?
                            if not writes_fl[j] and not any(live_in[s] for s in succs[j]):
                                if _pure_flag_consumer_cc(insns[j]) is not None:
                                    fused_j = j
                            break
                        # Intervening instruction k=j must be straight-line, non-branching, non-ctx-calling
                        if items[j][2] not in ("normal", "inline") or succs[j] != [j + 1]:
                            break
                        if "goto " in items[j][1] or "return;" in items[j][1]:
                            break

                    if fused_j > i:
                        j = fused_j
                        cc = _pure_flag_consumer_cc(insns[j])
                        ckind = items[j][2]
                        cpayload = items[j][3]
                        cstmt = items[j][1]
                        if j == i + 1 and rd == 31:
                            fused_cond = _build_fused_cond(op_kind, sf, cc, a_expr, b_expr)
                            if fused_cond is not None:
                                if ckind in ("cond_tail", "cond_inline_ret"):
                                    _, call_body = cpayload
                                    items[i][1] = f"if ({fused_cond}) {{ {call_body} return; }}"
                                    items[i][2] = ckind
                                    items[i][3] = (f"({fused_cond})", call_body)
                                else:
                                    items[i][1] = cstmt.replace(f"fl.cond({cc})", fused_cond, 1)
                                    items[i][2] = ckind
                                    items[i][3] = cpayload
                                items[j] = None
                                fused_count += 1
                                i = j + 1
                                continue
                        elif ckind == "normal":
                            uT = "uint64_t" if sf else "uint32_t"
                            mid_stmts = " ".join(items[k][1] for k in range(i + 1, j))
                            mid_part = f" {mid_stmts}" if mid_stmts else ""
                            if rd == 31:
                                fused_cond = _build_fused_cond(op_kind, sf, cc, a_expr, b_expr)
                                if fused_cond is not None:
                                    cnew = cstmt.replace(f"fl.cond({cc})", "_fc", 1)
                                    items[i][1] = f"{{ bool _fc = {fused_cond};{mid_part} {cnew} }}"
                                    items[i][2] = "normal"
                                    items[i][3] = None
                                    for k in range(i + 1, j + 1):
                                        items[k] = None
                                    fused_count += 1
                                    i = j + 1
                                    continue
                            elif op_kind == "and":
                                fused_cond = _build_fused_cond("and_res", sf, cc, "_fr", "")
                                if fused_cond is not None:
                                    wr = w_x(rd, "_fr") if sf else w_w(rd, "_fr")
                                    cnew = cstmt.replace(f"fl.cond({cc})", "_fc" if mid_part else fused_cond, 1)
                                    if mid_part:
                                        items[i][1] = f"{{ {uT} _fr = (({uT})({a_expr}) & ({uT})({b_expr})); {wr} bool _fc = {fused_cond};{mid_part} {cnew} }}"
                                    else:
                                        items[i][1] = f"{{ {uT} _fr = (({uT})({a_expr}) & ({uT})({b_expr})); {wr} {cnew} }}"
                                    items[i][2] = "normal"
                                    items[i][3] = None
                                    for k in range(i + 1, j + 1):
                                        items[k] = None
                                    fused_count += 1
                                    i = j + 1
                                    continue
                            else:
                                fused_cond = _build_fused_cond(op_kind, sf, cc, "_fa", "_fb")
                                if fused_cond is not None:
                                    sym = "-" if op_kind == "sub" else "+"
                                    wr = w_x(rd, f"(_fa {sym} _fb)") if sf else w_w(rd, f"(_fa {sym} _fb)")
                                    cnew = cstmt.replace(f"fl.cond({cc})", "_fc" if mid_part else fused_cond, 1)
                                    if mid_part:
                                        items[i][1] = f"{{ {uT} _fa = ({a_expr}); {uT} _fb = ({b_expr}); {wr} bool _fc = {fused_cond};{mid_part} {cnew} }}"
                                    else:
                                        items[i][1] = f"{{ {uT} _fa = ({a_expr}); {uT} _fb = ({b_expr}); {wr} {cnew} }}"
                                    items[i][2] = "normal"
                                    items[i][3] = None
                                    for k in range(i + 1, j + 1):
                                        items[k] = None
                                    fused_count += 1
                                    i = j + 1
                                    continue
            i += 1

    # ------------------------------------------------------------------
    # Pass C: Function-Local Register Promotion (x0..x30, sp, tpidr_el0, v0..v31)
    # ------------------------------------------------------------------
    active_items = [it for it in items if it is not None]
    # Skip local promotion on huge indirect jump-table (BR) functions (>64 insns) where
    # every instruction is a switch-case label: promoting 63 locals across 1000..9000 switch
    # targets explodes compiler SSA PHI-node count quadratically (affects <1% of functions;
    # they still keep hardware null guards, inline libc/GL calls, and fast FP ops).
    can_promote = not (has_br and n_insns > 64)
    for _, st, kind, _ in active_items:
        if kind == "patch_call" and ("goto " in st or "return" in st):
            can_promote = False
            break

    uses_fl = any("fl." in it[1] for it in active_items)
    promote_v = can_promote and not any("ctx->v," in it[1] for it in active_items)

    used_gprs = set()
    written_gprs = set()
    used_vregs = set()
    written_vregs = set()
    uses_sp = False
    writes_sp = False
    uses_tp = False

    if can_promote:
        for _, st, kind, payload in active_items:
            if kind == "patch_call":
                continue
            if kind == "br":
                if payload < 31:
                    used_gprs.add(payload)
                continue
            if kind in ("cond_tail", "cond_inline_ret"):
                cond_s, body_s = payload
                scan_s = cond_s + " " + body_s if kind == "cond_inline_ret" else cond_s
            elif kind in ("tail",):
                continue
            else:
                scan_s = st

            if "ctx->x[" in scan_s:
                for m in _RE_CTX_X.findall(scan_s):
                    used_gprs.add(int(m))
                for m in _RE_CTX_X_WRITE.findall(scan_s):
                    written_gprs.add(int(m))
            if "ctx->sp" in scan_s:
                uses_sp = True
                if _RE_CTX_SP_WRITE.search(scan_s):
                    writes_sp = True
            if "ctx->tpidr_el0" in scan_s:
                uses_tp = True
            if promote_v and "ctx->v[" in scan_s:
                for m in _RE_CTX_V.findall(scan_s):
                    used_vregs.add(int(m))
                for m in _RE_CTX_V_WRITE.findall(scan_s):
                    written_vregs.add(int(m))

    # Entry block def-before-use analysis (skip dead '= ctx->x[N]' / '= ctx->v[N]' init on pure entry defs)
    entry_pure_def_x = set()
    entry_pure_def_v = set()
    if can_promote and not has_br:
        seen_read_x = set()
        seen_read_v = set()
        for idx_a, (pc, st, kind, _) in enumerate(active_items):
            if idx_a > 0 and pc in labels:
                break
            if kind != "normal" or "goto " in st or "if (" in st or "return;" in st:
                break
            # Check GPRs referenced in this statement
            if "ctx->x[" in st:
                for r_str in set(_RE_CTX_X.findall(st)):
                    r = int(r_str)
                    if r in seen_read_x or r in entry_pure_def_x:
                        continue
                    tok = f"ctx->x[{r}]"
                    if st.count(tok) == 1 and re.search(rf"ctx->x\[{r}\]\s*=(?!=)", st):
                        entry_pure_def_x.add(r)
                    else:
                        seen_read_x.add(r)
            # Check VRegs referenced in this statement (require full overwrite before any read)
            if promote_v and "ctx->v[" in st:
                for v_str in set(_RE_CTX_V.findall(st)):
                    v = int(v_str)
                    if v in seen_read_v or v in entry_pure_def_v:
                        continue
                    tok = f"ctx->v[{v}]"
                    pos = st.find(tok)
                    tail = st[pos + len(tok):]
                    if re.match(r"^\s*=(?!=)", tail) and st.count(tok) == 1:
                        entry_pure_def_v.add(v)
                    elif re.match(r"^\.u128\s*=\s*0\s*;", tail):
                        entry_pure_def_v.add(v)
                    else:
                        seen_read_v.add(v)

    def _rw(s):
        if not can_promote:
            return s
        if "ctx->x[" in s:
            s = _RE_CTX_X.sub(r"r\1", s)
        if uses_sp and "ctx->sp" in s:
            s = s.replace("ctx->sp", "r_sp")
        if uses_tp and "ctx->tpidr_el0" in s:
            s = s.replace("ctx->tpidr_el0", "r_tp")
        if promote_v and "ctx->v[" in s:
            s = _RE_CTX_V.sub(r"v\1", s)
        return s

    def _fmt_flush(gprs, vregs, flush_sp):
        parts = []
        if flush_sp:
            parts.append("ctx->sp = r_sp;")
        for r in sorted(gprs):
            parts.append(f"ctx->x[{r}] = r{r};")
        for v in sorted(vregs):
            parts.append(f"ctx->v[{v}] = v{v};")
        return " ".join(parts)

    def _fmt_reload(gprs, vregs, reload_sp):
        parts = []
        if reload_sp:
            parts.append("r_sp = ctx->sp;")
        for r in sorted(gprs):
            parts.append(f"r{r} = ctx->x[{r}];")
        for v in sorted(vregs):
            parts.append(f"v{v} = ctx->v[{v}];")
        return " ".join(parts)

    call_pre = _fmt_flush(written_gprs & _CALL_ARG_GPRS, written_vregs & _CALL_ARG_VREGS, writes_sp) if can_promote else ""
    call_post = _fmt_reload(used_gprs & _CALL_RET_GPRS, used_vregs & _CALL_RET_VREGS, False) if can_promote else ""
    ret_sync = _fmt_flush(written_gprs & _RET_LIVE_GPRS, written_vregs & _RET_LIVE_VREGS, writes_sp) if can_promote else ""
    tail_sync = _fmt_flush(written_gprs, written_vregs, writes_sp) if can_promote else ""
    full_pre = _fmt_flush(used_gprs, used_vregs, writes_sp) if can_promote else ""
    full_post = _fmt_reload(used_gprs, used_vregs, uses_sp) if can_promote else ""

    if stats is not None:
        stats["funcs"] += 1
        stats["raw_promoted"] += raw_ldst_promoted
        stats["fused_flags"] += fused_count
        if not uses_fl:
            stats["no_fl_funcs"] += 1
        if can_promote:
            stats["promoted_funcs"] += 1

    # ------------------------------------------------------------------
    # Build C++ function body
    # ------------------------------------------------------------------
    out = []
    if orig_sym:
        out.append(f"// {orig_sym} @ 0x{f_start:x} ({f_size} bytes)")
    out.append(f"A64_RECOMP_FN void {c_name}(A64Ctx * __restrict ctx) {{")
    out.append("    (void)ctx;")
    if uses_fl:
        out.append("    A64Flags fl;")
        out.append("    (void)fl;")

    if can_promote:
        if uses_sp:
            out.append("    uint64_t r_sp = ctx->sp;")
        if uses_tp:
            out.append("    uint64_t r_tp = ctx->tpidr_el0;")
        if used_gprs:
            decls = [f"r{r}" if r in entry_pure_def_x else f"r{r} = ctx->x[{r}]" for r in sorted(used_gprs)]
            out.append("    uint64_t " + ", ".join(decls) + ";")
        if promote_v and used_vregs:
            vdecls = [f"v{v}" if v in entry_pure_def_v else f"v{v} = ctx->v[{v}]" for v in sorted(used_vregs)]
            out.append("    A64VReg " + ", ".join(vdecls) + ";")

    if has_br:
        br_targets = set(f_start + i * 4 for i in range(n_insns))
        labels |= br_targets

    for pc, stmt, kind, payload in active_items:
        if pc in labels:
            out.append(f"L_{pc:x}:")
        if kind == "br":
            rn = payload
            tgt_expr = (f"r{rn}" if (can_promote and rn < 31) else r_x(rn))
            out.append(f"    {{ uint64_t _tgt = {tgt_expr};")
            out.append(f"      if (_tgt >= {lifter.base} + 0x{f_start:x}ULL && _tgt < {lifter.base} + 0x{f_end:x}ULL) {{")
            out.append(f"          switch (_tgt - ({lifter.base} + 0x{f_start:x}ULL)) {{")
            for i2 in range(n_insns):
                t_pc = f_start + i2 * 4
                out.append(f"              case 0x{i2 * 4:x}: goto L_{t_pc:x};")
            out.append("              default: break;")
            out.append("          }")
            out.append("      }")
            ts = f"{tail_sync} " if tail_sync else ""
            out.append(f"      {ts}recomp_dispatch(ctx, _tgt); return; }}")
        elif kind == "call":
            pre = f"{call_pre} " if call_pre else ""
            post = f" {call_post}" if call_post else ""
            out.append(f"    {pre}{_rw(payload)}{post}")
        elif kind == "tail":
            ts = f"{tail_sync} " if tail_sync else ""
            out.append(f"    {ts}{payload} return;")
        elif kind == "cond_tail":
            cond_s, call_s = payload
            ts = f"{tail_sync} " if tail_sync else ""
            out.append(f"    if {_rw(cond_s)} {{ {ts}{call_s} return; }}")
        elif kind == "inline":
            out.append(f"    {_rw(payload)}")
        elif kind == "inline_ret":
            rs = f" {ret_sync}" if ret_sync else ""
            out.append(f"    {_rw(payload)}{rs} return;")
        elif kind == "cond_inline_ret":
            cond_s, inline_s = payload
            rs = f" {ret_sync}" if ret_sync else ""
            out.append(f"    if {_rw(cond_s)} {{ {_rw(inline_s)}{rs} return; }}")
        elif kind == "ret":
            rs = f"{ret_sync} " if ret_sync else ""
            out.append(f"    {rs}return;")
        elif kind == "patch_call":
            pre = f"{full_pre} " if full_pre else ""
            post = f" {full_post}" if full_post else ""
            out.append(f"    {pre}{stmt}{post}")
        else:
            out.append(f"    {_rw(stmt)}")

    # Safety epilogue sync if the final instruction can fall off the end of the function
    if ret_sync and active_items and active_items[-1][2] not in ("ret", "tail", "inline_ret", "br", "trap", "goto"):
        out.append(f"    {ret_sync}")
    out.append("}")
    return ("\n".join(out), ok_all)


def cmd_audit(elf_path, is_game=True):
    """Test decoding 100% of instructions in elf_path."""
    info = parse_elf_info(elf_path)
    tb = info["text_bytes"]
    tv = info["text_vaddr"]
    ts = info["text_size"]
    if is_game:
        for addr, word in LINUX_INSN_PATCHES.items():
            if tv <= addr < tv + ts:
                struct.pack_into("<I", tb, addr - tv, word)

    lifter = A64Lifter(plt_map=info["plt_map"])
    total = ts // 4
    failed = 0
    failed_samples = []
    labels = set()
    for i in range(total):
        pc = tv + i * 4
        insn = struct.unpack_from("<I", tb, i * 4)[0]
        stmt, ok = lifter.decode_insn(pc, insn, tv, tv + ts, labels)
        if not ok:
            failed += 1
            if len(failed_samples) < 40:
                failed_samples.append((pc, insn, stmt))
    print(f"[Audit] {os.path.basename(elf_path)}: {total - failed:,}/{total:,} instructions decoded ({(total - failed)/total*100:.4f}%), failed={failed:,}")
    if lifter.undecoded:
        print(f"Top undecoded patterns ({len(lifter.undecoded)} unique):")
        for k, v in lifter.undecoded.most_common(30):
            print(f"  {v:6d}x  {k}")
    if failed_samples:
        print("First 25 failed addresses (run llvm-objdump to inspect):")
        for pc, insn, stmt in failed_samples[:25]:
            print(f"  0x{pc:06x}: 0x{insn:08x}  {stmt}")
    return failed


def classify_symbol_subsystem(mangled):
    """Deterministic fallback subsystem classifier when no existing shard map or catalog exists."""
    s = mangled
    if any(k in s for k in ("CVector", "CMatrix", "CQuaternion", "RwV3d", "RwMatrix")):
        return "core_math"
    if any(k in s for k in ("CAE", "OS_Audio", "AudioEngine", "Radio", "BankSlot")):
        return "audio"
    if any(k in s for k in ("CFont", "CSprite", "CHud", "CRadar", "MobileMenu", "MenuScreen", "FlowScreen", "CWidget", "CTouchInterface", "CText")):
        return "ui"
    if any(k in s for k in ("CStreaming", "CKeyGen", "CdStream", "TextureDatabase")):
        return "streaming"
    if any(k in s for k in ("CCol", "CWorld", "CBox", "CSphere", "CQuadTree")):
        return "world"
    if any(k in s for k in ("Rw", "Rp", "rq", "RQ_", "emu_gl", "ES2")):
        return "renderware"
    if any(k in s for k in ("CRunningScript", "CTheScripts", "CStats", "CCheat", "CScript")):
        return "scripts"
    if any(k in s for k in ("CEntity", "CPhysical", "CPed", "CPlayerPed", "CVehicle", "CAutomobile", "CBike", "CBoat", "CPlane", "CHeli", "CCam", "CCamera", "CPad", "CTask", "CObject", "CBuilding")):
        return "entities"
    if any(k in s for k in ("CTimer", "CClock", "OS_", "LIB_", "CHID", "NVThread", "MobileSettings")):
        return "system"
    return "misc"


def load_existing_shard_subsystems(out_dir):
    """Preserve existing (vaddr -> subsystem) assignments from generated shards for clean diffs."""
    addr_to_sub = {}
    if not os.path.isdir(out_dir):
        return addr_to_sub
    hdr_re = re.compile(r'subsystem=([a-zA-Z0-9_]+)')
    fn_re = re.compile(r'^(?:A64_RECOMP_FN\s+)?void recomp_g_([0-9a-f]+)\(')
    for fn in os.listdir(out_dir):
        if not fn.startswith("recomp_") or not fn.endswith(".cpp"):
            continue
        if fn.startswith("recomp_donor_") or fn == "recomp_registry.cpp":
            continue
        fpath = os.path.join(out_dir, fn)
        with open(fpath, "r", errors="replace") as rf:
            first = rf.readline()
            m = hdr_re.search(first)
            if not m:
                continue
            sub = m.group(1)
            for line in rf:
                fm = fn_re.match(line)
                if fm:
                    addr_to_sub[int(fm.group(1), 16)] = sub
    return addr_to_sub


def cmd_generate(args):
    """Generate C++ translation units for selected subsystems (and optional donor libc++_shared.so)."""
    game_elf = args.game_elf
    if not os.path.exists(game_elf):
        raise FileNotFoundError(f"libGame.so not found at {game_elf}")
    info = parse_elf_info(game_elf)
    tb = info["text_bytes"]
    tv = info["text_vaddr"]
    ts = info["text_size"]

    # Apply the verified Linux gameplay patches into the lifted image!
    for addr, word in LINUX_INSN_PATCHES.items():
        if tv <= addr < tv + ts:
            struct.pack_into("<I", tb, addr - tv, word)

    # Reverse Cortex-A53 Erratum 843419 linker veneers at end of .text (inline original ld/st back at caller)
    inlined_veneers = 0
    for vpc in range(tv + ts - 0x400, tv + ts - 4, 4):
        if vpc < tv:
            continue
        w0, w1 = struct.unpack_from("<2I", tb, vpc - tv)
        if (w1 >> 26) == 0x5:  # unconditional B imm26
            imm = w1 & 0x3ffffff
            if imm & (1 << 25):
                imm -= (1 << 26)
            ret_pc = vpc + 4 + imm * 4
            call_pc = ret_pc - 4
            if tv <= call_pc < vpc:
                cw = struct.unpack_from("<I", tb, call_pc - tv)[0]
                if (cw >> 26) == 0x5:
                    cimm = cw & 0x3ffffff
                    if cimm & (1 << 25):
                        cimm -= (1 << 26)
                    if call_pc + cimm * 4 == vpc:
                        struct.pack_into("<I", tb, call_pc - tv, w0)
                        inlined_veneers += 1
    if inlined_veneers:
        print(f"[Generate] Inlined {inlined_veneers} Cortex-A53 erratum 843419 linker veneers")

    target_subs = set(args.subsystems.split(","))
    include_all = ("all" in target_subs)

    out_dir = os.path.join(PROJECT_ROOT, "source", "game", "recomp", "gen")
    os.makedirs(out_dir, exist_ok=True)

    # Derive functions self-contained from ELF .dynsym + existing shard subsystem map (no external catalog required!)
    existing_subs = load_existing_shard_subsystems(out_dir)
    catalog_path = os.path.join(PROJECT_ROOT, "data", "symbols_catalog.json")
    catalog_funcs = None
    if os.path.exists(catalog_path):
        with open(catalog_path, "r") as f:
            catalog_funcs = json.load(f).get("functions", {})

    # Collect functions to lift (deduplicated by start address)
    by_addr = {}
    addr_to_aliases = defaultdict(list)
    if catalog_funcs:
        for mangled, d in catalog_funcs.items():
            sub = d["subsystem"]
            a = int(d["address"], 16)
            sz = d["size"]
            if not (tv <= a < tv + ts) or sz <= 0 or (sz % 4) != 0:
                continue
            if include_all or sub in target_subs:
                addr_to_aliases[a].append(mangled)
                if a not in by_addr or sz > by_addr[a][1]:
                    by_addr[a] = (sub, sz, mangled)
    else:
        for mangled, a in info["sym_to_vaddr"].items():
            _, sz = info["vaddr_to_sym"].get(a, (mangled, 0))
            if not (tv <= a < tv + ts) or sz <= 0 or (sz % 4) != 0:
                continue
            sub = existing_subs.get(a, classify_symbol_subsystem(mangled))
            if include_all or sub in target_subs:
                addr_to_aliases[a].append(mangled)
                if a not in by_addr or sz > by_addr[a][1]:
                    by_addr[a] = (sub, sz, mangled)

    # Optionally include local/static .eh_frame FDEs (needed for 100% Dynarmic-free execution)
    if args.include_local or include_all:
        for a, sz in info["fdes"]:
            if a not in by_addr and (sz % 4) == 0 and sz > 0:
                sub = existing_subs.get(a, "local")
                by_addr[a] = (sub, sz, f"sub_{a:x}")

    # Resolve hooked addresses (never bypass host hooks via direct C++ call!)
    hooked_addrs = set(HOOKED_RAW_ADDRS)
    for sym in HOOKED_SYMBOLS:
        if sym in info["sym_to_vaddr"]:
            hooked_addrs.add(info["sym_to_vaddr"][sym])

    # Build func_map and direct_targets
    func_map = {}
    for a in by_addr:
        func_map[a] = f"recomp_g_{a:x}"
    direct_targets = set(by_addr.keys()) - hooked_addrs

    lifter = A64Lifter(
        base_expr="g_recomp_game_base",
        plt_map=info["plt_map"],
        func_map=func_map,
        direct_targets=direct_targets,
        hooked_addrs=hooked_addrs,
        hooked_gots=HOOKED_GOT_OFFSETS,
    )

    def write_if_changed(path, text):
        if os.path.exists(path):
            with open(path, "r") as rf:
                if rf.read() == text:
                    return False
        with open(path, "w") as wf:
            wf.write(text)
        return True

    out_dir = os.path.join(PROJECT_ROOT, "source", "game", "recomp", "gen")
    os.makedirs(out_dir, exist_ok=True)

    # Group functions by subsystem and shard large subsystems into ~500-function TUs
    sub_groups = defaultdict(list)
    for a, (sub, sz, mangled) in sorted(by_addr.items()):
        sub_groups[sub].append((a, sz, mangled))

    # Emit shared forward declarations header for libGame.so
    decl_lines = [
        "#pragma once",
        '#include "../a64_runtime.h"',
        "",
    ]
    for a in sorted(by_addr.keys()):
        decl_lines.append(f"A64_RECOMP_FN void recomp_g_{a:x}(A64Ctx * __restrict ctx);")

    # Optional: donor libc++_shared.so lifting
    donor_by_addr = {}
    donor_decl_lines = [
        "#pragma once",
        '#include "../a64_runtime.h"',
        "",
    ]
    if args.include_donor:
        donor_elf = args.donor_elf
        d_info = parse_elf_info(donor_elf)
        d_tv, d_ts = d_info["text_vaddr"], d_info["text_size"]
        for a, (_, sz) in d_info["vaddr_to_sym"].items():
            if d_tv <= a < d_tv + d_ts and sz > 0 and (sz % 4) == 0:
                donor_by_addr[a] = sz
        for a, sz in d_info["fdes"]:
            if d_tv <= a < d_tv + d_ts and sz > 0 and (sz % 4) == 0:
                if a not in donor_by_addr or sz > donor_by_addr[a]:
                    donor_by_addr[a] = sz
        for a in sorted(donor_by_addr.keys()):
            donor_decl_lines.append(f"A64_RECOMP_FN void recomp_d_{a:x}(A64Ctx * __restrict ctx);")

    write_if_changed(os.path.join(out_dir, "recomp_decls.h"), "\n".join(decl_lines) + "\n")
    write_if_changed(os.path.join(out_dir, "recomp_donor_decls.h"), "\n".join(donor_decl_lines) + "\n")

    generated_files = []
    reg_entries = []
    skipped_funcs = 0
    lifted_funcs = 0
    changed_files = 0
    opt_stats = Counter()

    def shard_items(items, max_bytes=160000, max_count=400):
        """Split functions into balanced translation units by total ARM64 code size (~160KB -> ~2MB C++)."""
        chunks = []
        cur = []
        cur_bytes = 0
        for it in items:
            sz = it[1] if len(it) == 2 else it[1]
            if cur and (cur_bytes + sz > max_bytes or len(cur) >= max_count):
                chunks.append(cur)
                cur = []
                cur_bytes = 0
            cur.append(it)
            cur_bytes += sz
        if cur:
            chunks.append(cur)
        return chunks

    for sub, items in sorted(sub_groups.items()):
        chunks = shard_items(items)
        n_shards = len(chunks)
        for s_idx, chunk in enumerate(chunks):
            fname = f"recomp_{sub}_{s_idx}.cpp" if n_shards > 1 else f"recomp_{sub}.cpp"
            tu_lines = [
                f"// Auto-generated native x86_64 C++ recompilation unit: subsystem={sub} shard={s_idx}",
                '#include "recomp_decls.h"',
                "",
            ]
            for a, sz, mangled in chunk:
                if a in NATIVE_OVERRIDE_ADDRS:
                    reg_entries.append((a, sz, f"recomp_g_{a:x}", False))
                    lifted_funcs += 1
                    continue
                aliases = addr_to_aliases.get(a, [mangled])
                sym_comment = " / ".join(aliases)
                body, ok = lift_function(lifter, tb, tv, a, sz, f"recomp_g_{a:x}", sym_comment, stats=opt_stats)
                if ok:
                    tu_lines.append(body)
                    tu_lines.append("")
                    reg_entries.append((a, sz, f"recomp_g_{a:x}", False))
                    lifted_funcs += 1
                else:
                    skipped_funcs += 1
            if write_if_changed(os.path.join(out_dir, fname), "\n".join(tu_lines) + "\n"):
                changed_files += 1
            generated_files.append(fname)

    # Emit donor libc++_shared.so if requested
    if args.include_donor and donor_by_addr:
        d_tb = d_info["text_bytes"]
        d_func_map = {a: f"recomp_d_{a:x}" for a in donor_by_addr}
        d_lifter = A64Lifter(
            base_expr="g_recomp_donor_base",
            plt_map=d_info["plt_map"],
            func_map=d_func_map,
            direct_targets=set(donor_by_addr.keys()),
            hooked_addrs=set(),
            hooked_gots=set(),
        )
        d_items = sorted(donor_by_addr.items())
        d_chunks = shard_items(d_items)
        for s_idx, chunk in enumerate(d_chunks):
            fname = f"recomp_donor_{s_idx}.cpp"
            tu_lines = [
                f"// Auto-generated native x86_64 C++ recompilation unit: libc++_shared.so shard={s_idx}",
                '#include "recomp_donor_decls.h"',
                "",
            ]
            for a, sz in chunk:
                body, ok = lift_function(d_lifter, d_tb, d_tv, a, sz, f"recomp_d_{a:x}", stats=opt_stats)
                if ok:
                    tu_lines.append(body)
                    tu_lines.append("")
                    reg_entries.append((a, sz, f"recomp_d_{a:x}", True))
            if write_if_changed(os.path.join(out_dir, fname), "\n".join(tu_lines) + "\n"):
                changed_files += 1
            generated_files.append(fname)

    # Emit recomp_registry.cpp
    reg_lines = [
        "// Auto-generated native x86_64 function registry",
        '#include "recomp_decls.h"',
        '#include "recomp_donor_decls.h"',
        '#include "../recomp_runtime.h"',
        "",
        "extern void recomp_register_function(uint32_t offset, uint32_t size, A64RecompFn fn, bool is_donor);",
        "",
        'extern "C" void recomp_register_all_functions(void) {',
    ]
    for a, sz, cname, is_d in reg_entries:
        reg_lines.append(f"    recomp_register_function(0x{a:x}U, 0x{sz:x}U, {cname}, {'true' if is_d else 'false'});")
    reg_lines.append("}")
    if write_if_changed(os.path.join(out_dir, "recomp_registry.cpp"), "\n".join(reg_lines) + "\n"):
        changed_files += 1
    generated_files.append("recomp_registry.cpp")

    # Clean up stale .cpp files not in generated_files
    keep = set(generated_files) | {"recomp_decls.h", "recomp_donor_decls.h"}
    for fn in os.listdir(out_dir):
        if fn.endswith((".cpp", ".h")) and fn not in keep:
            os.remove(os.path.join(out_dir, fn))

    # Emit CMake include file listing all generated TUs
    cmake_lines = [
        "# Auto-generated by scripts/a64recomp.py",
        "set(GTASA_RECOMP_GEN_SOURCES",
    ]
    for fn in sorted(generated_files):
        cmake_lines.append(f"    source/game/recomp/gen/{fn}")
    cmake_lines.append(")")
    write_if_changed(os.path.join(out_dir, "recomp_sources.cmake"), "\n".join(cmake_lines) + "\n")

    print(f"[Generate] Lifted {lifted_funcs:,} game + {len(donor_by_addr):,} donor functions (skipped {skipped_funcs:,}) across {len(generated_files)} C++ files ({changed_files} updated) in {out_dir}")
    print(f"[OptPhase3] promoted_funcs={opt_stats['promoted_funcs']:,}/{opt_stats['funcs']:,}, no_fl_funcs={opt_stats['no_fl_funcs']:,}, fused_flags={opt_stats['fused_flags']:,}, raw_base_promoted={opt_stats['raw_promoted']:,}")


def main():
    p = argparse.ArgumentParser(description="GTA:SA ARM64-to-x86_64 Static Recompiler")
    sub = p.add_subparsers(dest="cmd", required=True)

    pa = sub.add_parser("audit", help="Audit full instruction decode coverage on an ELF")
    pa.add_argument("elf", nargs="?", default=os.path.join(PROJECT_ROOT, "GAME", "libGame.so"))
    pa.add_argument("--donor", action="store_true")

    pg = sub.add_parser("generate", help="Generate C++ translation units")
    pg.add_argument("--subsystems", default="all")
    pg.add_argument("--game-elf", default=os.path.join(PROJECT_ROOT, "GAME", "libGame.so"))
    pg.add_argument("--donor-elf", default=os.path.join(PROJECT_ROOT, "GAME", "libc++_shared.so"))
    pg.add_argument("--include-local", action="store_true", default=True)
    pg.add_argument("--include-donor", action="store_true", default=True)

    args = p.parse_args()
    if args.cmd == "audit":
        failed = cmd_audit(args.elf, is_game=not args.donor)
        sys.exit(0 if failed == 0 else 1)
    elif args.cmd == "generate":
        cmd_generate(args)

if __name__ == "__main__":
    main()
