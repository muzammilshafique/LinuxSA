#include "hooks_internal.h"

void patch_instruction(uintptr_t addr, uint32_t instruction) {
  uintptr_t page = addr & ~0xFFFULL;
  mprotect((void *)page, 0x2000, PROT_READ | PROT_WRITE | PROT_EXEC);
  *(volatile uint32_t *)addr = instruction;
  mprotect((void *)page, 0x2000, PROT_READ | PROT_EXEC);
}

void patch_qword(uintptr_t addr, uint64_t value) {
  uintptr_t page = addr & ~0xFFFULL;
  mprotect((void *)page, 0x2000, PROT_READ | PROT_WRITE | PROT_EXEC);
  *(volatile uint64_t *)addr = value;
  mprotect((void *)page, 0x2000, PROT_READ | PROT_EXEC);
}

void hook_patches_install(void) {
  // Instruction patch: CCamera::CamControl (0x46bf44)
  // NOP out 'cbnz w0, 0x46c504' (0x35002e00) so CycleCameraModeDownJustDown runs on PC keyboard
  patch_instruction((uintptr_t)game_mod.load_base + 0x46bf44, 0xd503201f);

  // Instruction patch: CCamera::CamControl (0x46c5b4)
  // NOP out 'cbnz w8, 0x46c5e0' (0x35000168) so CycleCameraModeDownJustDown runs in vehicles regardless of current mode
  patch_instruction((uintptr_t)game_mod.load_base + 0x46c5b4, 0xd503201f);

  /* Note: CCam::Process_FollowPed_SA (0x457c88) keeps stock 'b 0x457d4c' (0x14000031) so
   * gamepad on-foot follow camera works; KB/M uses the 0x457ba0 -> 0x457d48 path instead. */

  // Instruction patch: CEntity::ModifyMatrixForCrane (0x48d108)
  // Replace with 'ret' (0xd65f03c0) so decorative San Fierro / Las Venturas cranes stay stationary like PC
  // (player-controlled dock/quarry cranes use CCranes::UpdateCranes and remain unaffected).
  patch_instruction((uintptr_t)game_mod.load_base + 0x48d108, 0xd65f03c0);

  // Instruction patch: CHud::DrawRadar (0x5116ec)
  // Force radar alpha to 255: mov w19, #0xff (0x52801ff3, was ldrb w19, [x22, #88])
  patch_instruction((uintptr_t)game_mod.load_base + 0x5116ec, 0x52801ff3);

  // Instruction patch: CRadar::DrawRadarMap (0x518a8c)
  // Force map section alpha to 255: mov w19, #0xff (0x52801ff3, was ldrb w19, [x8, #88])
  patch_instruction((uintptr_t)game_mod.load_base + 0x518a8c, 0x52801ff3);

  // Instruction patch: CRadar::DrawBlips (0x518eb0)
  // Force blips alpha to 255: mov w8, #0xff (0x52801fe8, was ldrb w8, [x8, #88])
  patch_instruction((uintptr_t)game_mod.load_base + 0x518eb0, 0x52801fe8);

  // Instruction patch: PointerClicked (0x7097b4)
  // Relax click duration threshold from 200ms to 1000ms: cmp w8, #0x3e8 (0x710fa11f, was 0x7103211f)
  patch_instruction((uintptr_t)game_mod.load_base + 0x7097b4, 0x710fa11f);

  // Instruction patch: FlowScreen::Update carousel click duration (0x71048c)
  // Relax carousel click duration threshold from 199ms to 500ms: cmp w8, #0x1f4 (0x7107d11f, was 0x71031d1f)
  patch_instruction((uintptr_t)game_mod.load_base + 0x71048c, 0x7107d11f);

  // Instruction patch: CPlane::ProcessControlInputs (0x6cc848)
  // Branch unconditionally to 0x6cc940 (b 0x6cc940, 0x1400003e) instead of b.ne (0x540007c1).
  // Disables mouse-steering for KB/M while leaving Gamepad flight controls untouched.
  patch_instruction((uintptr_t)game_mod.load_base + 0x6cc848, 0x1400003e);

  // Instruction patch: CHeli::ProcessControlInputs (0x6c8850)
  // Branch unconditionally to 0x6c88d0 (b 0x6c88d0, 0x14000020) instead of b.ne (0x54000401).
  // Disables mouse-steering for KB/M while leaving Gamepad flight controls untouched.
  patch_instruction((uintptr_t)game_mod.load_base + 0x6c8850, 0x14000020);

  // Instruction patch: CHeli::ProcessControlInputs (0x6c87b0)
  // Branch unconditionally to 0x6c8828 (b 0x6c8828, 0x1400001e) instead of b.ne (0x540003c1).
  // Keeps KB/M throttle (W/S) separate from helicopter pitch (Up/Down Arrows); Gamepad untouched.
  patch_instruction((uintptr_t)game_mod.load_base + 0x6c87b0, 0x1400001e);

  // Patch CARCAM_SET table (0x8794f8):
  // - Ground/water presets (Car, Bike, Boat, etc.) keep snappy response.
  // - Aircraft presets (2 = Heli, 3 = Plane) use smooth, critically damped
  //   auto-follow so high-speed banking/turbulence never shakes the camera,
  //   while Process_FollowCar_SA separates active Mouse/Right-Stick orbiting
  //   from auto-centering.
  float *pCarCam = (float *)((uintptr_t)game_mod.load_base + 0x8794f8);
  uintptr_t carcam_page = (uintptr_t)pCarCam & ~0xFFFULL;
  mprotect((void *)carcam_page, 0x2000, PROT_READ | PROT_WRITE);
  for (int i = 0; i < 7; i++) {
    if (i == 2) {
      /* Helicopter / Hydra Hover */
      pCarCam[i * 15 + 8]  = 0.82f;   // smooth horizontal follow damping (stock 0.90)
      pCarCam[i * 15 + 9]  = 0.10f;   // smooth max follow turn rate (stock 0.05)
      pCarCam[i * 15 + 13] = 0.7854f; // 45 deg upward free-look limit (stock 10 deg)
    } else if (i == 3) {
      /* Plane / Hydra Jet */
      pCarCam[i * 15 + 5]  = 0.72f;   // smooth vertical pitch follow (stock 0.50)
      pCarCam[i * 15 + 6]  = 0.12f;   // smooth max vertical follow speed (stock 1.00)
      pCarCam[i * 15 + 8]  = 0.78f;   // smooth horizontal follow damping (stock 0.75)
      pCarCam[i * 15 + 9]  = 0.14f;   // smooth max follow turn rate (stock 0.10)
      pCarCam[i * 15 + 11] = 0.15f;   // smooth velocity-heading follow step (stock 0.20)
    } else {
      pCarCam[i * 15 + 8] = 0.15f; // smoothing factor (was 0.75 - 0.90)
      pCarCam[i * 15 + 9] = 1.50f; // max turn rate rad/frame (was 0.05 - 0.20)
    }
  }
  mprotect((void *)carcam_page, 0x2000, PROT_READ | PROT_EXEC);
  debugPrintf("hooks: installed native gameplay, crane, menu-click, and camera patches\n");
}
