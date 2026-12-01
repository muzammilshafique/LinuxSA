/* config.h -- global configuration and config file handling
 *
 * Copyright (C) 2021 fgsfds, Andy Nguyen
 *
 * This software may be modified and distributed under the terms
 * of the MIT license.  See the LICENSE file for details.
 */

#ifndef __CONFIG_H__
#define __CONFIG_H__

// MB reserved for the .so load region: it only holds the RW staging copies of
// the mapped libraries, and the rest of RAM goes to the newlib heap (game malloc
// + mesa GPU bos). Sizing this larger starves the GPU and OOMs SA's texture
// streaming, so keep it small.
#define MEMORY_SO_MB 64

// The Android NDK C++ runtime is vendored with the Linux port. The loader
// resolves libGame.so's std::/__cxa imports into it.
#define SO_NAME "libGame.so"
#define CXX_DONOR_SO_NAME "libc++_shared.so"
// the game ships its own binary "config.txt" at the data root, so the wrapper's
// config uses a distinct name to avoid parsing that blob as text
#undef GTASA_CONFIG_NAME
#define GTASA_CONFIG_NAME "settings.conf"
#undef CONFIG_NAME
#define CONFIG_NAME "settings.conf"
#define LOG_NAME "debug.log"
// backing store for the engine's get/setAppLocalValue key/value pairs
#ifndef GTASA_APPSTATE_NAME
#define GTASA_APPSTATE_NAME "appstate.txt"
#endif
#define APPSTATE_NAME GTASA_APPSTATE_NAME

// Set GTASA_DEBUG_LOG=1 at runtime to write debug.log and compatibility output.

// actual screen size
extern int screen_width;
extern int screen_height;

typedef enum {
  CONFIG_BIND_MOVE_UP,
  CONFIG_BIND_MOVE_DOWN,
  CONFIG_BIND_MOVE_LEFT,
  CONFIG_BIND_MOVE_RIGHT,
  CONFIG_BIND_CROUCH,
  CONFIG_BIND_JUMP,
  CONFIG_BIND_SPRINT,
  CONFIG_BIND_WALK,
  CONFIG_BIND_INTERACT,
  CONFIG_BIND_VEHICLE,
  CONFIG_BIND_HORN,
  CONFIG_BIND_MISSION,
  CONFIG_BIND_NITRO,
  CONFIG_BIND_HYDRAULICS,
  CONFIG_BIND_MAP,
  CONFIG_BIND_CAMERA,
  CONFIG_BIND_RELOAD,
  CONFIG_BIND_FIRE,
  CONFIG_BIND_AIM,
  CONFIG_BIND_PREV_WEAPON,
  CONFIG_BIND_NEXT_WEAPON,
  CONFIG_BIND_MENU_UP,
  CONFIG_BIND_MENU_DOWN,
  CONFIG_BIND_MENU_LEFT,
  CONFIG_BIND_MENU_RIGHT,
  CONFIG_BIND_MENU_ACCEPT,
  CONFIG_BIND_MENU_BACK,
  CONFIG_BIND_YES,
  CONFIG_BIND_NO,
  CONFIG_BIND_COUNT
} ConfigBinding;

/* SDL scancodes are stable numeric values and are also the values consumed by
 * the native Android keyboard table. Mouse bindings use SDL_BUTTON_* values.
 * A binding of zero means that the built-in default remains active. */
typedef struct {
  int scancode[CONFIG_BIND_COUNT];
  int mouse_button[CONFIG_BIND_COUNT];
} ConfigBindings;

typedef struct {
  int screen_width;
  int screen_height;
  int fullscreen;
  int vsync;
  int trilinear_filter;
  int show_fps;
  int fps_cap_30;
  int fps_unlock_menu; // 1 = unlock to 60 FPS in main/pause menus even when fps_cap_30 is enabled
  float render_scale;  // 3D AltRenderTarget internal resolution scale (1.0 = native 100%, 0.5..1.0; HUD stays native)
  float mouse_sensitivity;
  int mouse_invert_y;
  int prompt_type;
  int quit_chord;
  int ctrl_q_quit;
  int free_aim;
  char backend[32];
  // PS2-style rendering (SkyGFX-derived) toggles. Each 1 = on, 0 = off.
  int ps2_corona_rotation; // #1: coronas spin like PS2/PC
  int ps2_color_filter;    // #3: PS2 color-grade filter in CPostEffects::MobileRender
  int ps2_shading;         // SkyGFX PS2 lighting/shading (1 = on, 0 = stock)
  int ps2_radiosity;       // PS2 radiosity bloom & soft haze blur (0 = sharp, 1 = PS2, 2 = heavy 480i blur)
  int ps2_car_reflections; // 1 = authentic PS2 vehicleenvmap128 + specdot car reflections, 0 = stock Android sphere reflections
  // Gameplay-feel fixes (Vita Category A). 1 = fix applied, 0 = stock. Default 0.
  int sprint_any_surface;    // SurfaceInfos_c::CantSprintOn -> ret0 (sprint on sand/grass)
  int remove_air_resistance; // CCullZones::DoExtraAirResistanceForPlayer -> ret0
  int show_wanted_stars;     // CWidgetPlayerInfo::DrawWanted: always draw the stars
  int disable_ped_spec;      // BuildPixelSource: drop BONE3|BONE4 from the spec gate
  int no_offscreen_despawn;  // cars/peds don't despawn off-screen (re3); perf cost
  int mobile_widgets;        // 1 = always show, 0 = hide unless auto mode is enabled
  int touch_controls_auto;   // 1 = switch widgets based on touch/physical activity
  int touch_controls_timeout;// seconds of inactivity before widgets reappear (0 = never)
  ConfigBindings bindings;

  int fuzzy_seek;            // 1 (default) = OR MPG123_FUZZY|SEEKBUFFER|GAPLESS into
                             // mpg123 flag calls (TheOfficialFloW's FuzzySeek port)

  // Performance tuning (integrated GPU / laptop 30 FPS @ Max settings)
  int reflection_update_interval; // 1 = every frame (stock), 2+ = update car sphere-map every N frames (1..8)
  int fast_postfx;                // 1 = built-in 1-tap color grading (skip 5-tap blur), 0 = stock
  int max_rt_shadows;             // Max simultaneous real-time shadow RTT slots (1..12, stock 12)
  int rt_shadow_update_interval;  // Non-player RT shadow update interval (1 = every frame, 2..4 = staggered for 5W TDP)

  // Draw distance & Remaster horizon fixes (Phase 2, 3 & 4)
  int fix_horizon_fog;            // 1 = fix Remaster straight-line horizon cutoff (fog clamp 0.90->1.00 + sky cap), 0 = stock
  float draw_distance_scale;      // Outdoor FarClip & LOD horizon multiplier (1.0 = stock, 1.5 = extended, 1.0..3.0)
  float building_lod_scale;       // High-detail building LOD switchover distance multiplier (1.0 = stock, 1.5 = sharper nearby buildings, 0.5..3.0)
  float tree_draw_distance;       // Outdoor tree render distance in meters (0 = stock, 550 = extended anti-pop-in, 150..800)
  float vehicle_spawn_scale;      // [Experimental] Traffic & parked vehicle spawn/despawn/LOD multiplier (1.0 = disabled/stock, 1.0..2.5)
  int sf_rainbow_flags;           // San Fierro rainbow-flagged poles/signals: 1 = clean replacement (default), 2 = hide completely, 0 = stock
  int fix_skin_weights;           // 1 = store skin weights as 2-byte GL_UNSIGNED_SHORT (fixes character face/body elasticity), 0 = stock
  int fix_heli_plane_camera;      // 1 = unlock free mouse/right-stick camera in planes & helicopters + dynamic Hydra preset, 0 = stock
} Config;

extern Config config;

int read_config(const char *file);
int write_config(const char *file);
int config_binding_scancode(ConfigBinding binding);
int config_binding_mouse_button(ConfigBinding binding);

#endif
