/* config.c -- simple configuration parser
 *
 * Copyright (C) 2021 Andy Nguyen, fgsfds
 *
 * This software may be modified and distributed under the terms
 * of the MIT license.  See the LICENSE file for details.
 */

#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <ctype.h>
#include <limits.h>

#include <SDL3/SDL.h>

#include "config.h"

#define CONFIG_VARS \
  CONFIG_VAR_INT(screen_width); \
  CONFIG_VAR_INT(screen_height); \
  CONFIG_VAR_INT(fullscreen); \
  CONFIG_VAR_INT(vsync); \
  CONFIG_VAR_INT(trilinear_filter); \
  CONFIG_VAR_INT(show_fps); \
  CONFIG_VAR_INT(fps_cap_30); \
  CONFIG_VAR_INT(fps_unlock_menu); \
  CONFIG_VAR_FLOAT(render_scale); \
  CONFIG_VAR_FLOAT(mouse_sensitivity); \
  CONFIG_VAR_INT(mouse_invert_y); \
  CONFIG_VAR_INT(prompt_type); \
  CONFIG_VAR_INT(quit_chord); \
  CONFIG_VAR_INT(ctrl_q_quit); \
  CONFIG_VAR_INT(free_aim); \
  CONFIG_VAR_STR(backend); \
  CONFIG_VAR_INT(ps2_corona_rotation); \
  CONFIG_VAR_INT(ps2_color_filter); \
  CONFIG_VAR_INT(ps2_shading); \
  CONFIG_VAR_INT(ps2_radiosity); \
  CONFIG_VAR_INT(ps2_car_reflections); \
  CONFIG_VAR_INT(sprint_any_surface); \
  CONFIG_VAR_INT(remove_air_resistance); \
  CONFIG_VAR_INT(show_wanted_stars); \
  CONFIG_VAR_INT(disable_ped_spec); \
  CONFIG_VAR_INT(no_offscreen_despawn); \
  CONFIG_VAR_INT(mobile_widgets); \
  CONFIG_VAR_INT(touch_controls_auto); \
  CONFIG_VAR_INT(touch_controls_timeout); \
  CONFIG_VAR_INT(fuzzy_seek); \
  CONFIG_VAR_INT(reflection_update_interval); \
  CONFIG_VAR_INT(fast_postfx); \
  CONFIG_VAR_INT(max_rt_shadows); \
  CONFIG_VAR_INT(rt_shadow_update_interval); \
  CONFIG_VAR_INT(fix_horizon_fog); \
  CONFIG_VAR_FLOAT(draw_distance_scale); \
  CONFIG_VAR_FLOAT(building_lod_scale); \
  CONFIG_VAR_FLOAT(tree_draw_distance); \
  CONFIG_VAR_FLOAT(vehicle_spawn_scale); \
  CONFIG_VAR_INT(sf_rainbow_flags); \
  CONFIG_VAR_INT(fix_skin_weights); \
  CONFIG_VAR_INT(fix_heli_plane_camera);

Config config;

// actual screen size in use
int screen_width = 1280;
int screen_height = 720;

static const int default_scancodes[CONFIG_BIND_COUNT] = {
  [CONFIG_BIND_MOVE_UP] = SDL_SCANCODE_W,
  [CONFIG_BIND_MOVE_DOWN] = SDL_SCANCODE_S,
  [CONFIG_BIND_MOVE_LEFT] = SDL_SCANCODE_A,
  [CONFIG_BIND_MOVE_RIGHT] = SDL_SCANCODE_D,
  [CONFIG_BIND_CROUCH] = SDL_SCANCODE_C,
  [CONFIG_BIND_JUMP] = SDL_SCANCODE_SPACE,
  [CONFIG_BIND_SPRINT] = SDL_SCANCODE_LSHIFT,
  [CONFIG_BIND_WALK] = SDL_SCANCODE_LALT,
  [CONFIG_BIND_INTERACT] = SDL_SCANCODE_E,
  [CONFIG_BIND_VEHICLE] = SDL_SCANCODE_F,
  [CONFIG_BIND_HORN] = SDL_SCANCODE_H,
  [CONFIG_BIND_MISSION] = SDL_SCANCODE_R,
  [CONFIG_BIND_NITRO] = SDL_SCANCODE_LSHIFT,
  [CONFIG_BIND_HYDRAULICS] = SDL_SCANCODE_X,
  [CONFIG_BIND_MAP] = SDL_SCANCODE_M,
  [CONFIG_BIND_CAMERA] = SDL_SCANCODE_V,
  [CONFIG_BIND_RELOAD] = SDL_SCANCODE_R,
  [CONFIG_BIND_PREV_WEAPON] = SDL_SCANCODE_COMMA,
  [CONFIG_BIND_NEXT_WEAPON] = SDL_SCANCODE_PERIOD,
  [CONFIG_BIND_MENU_UP] = SDL_SCANCODE_UP,
  [CONFIG_BIND_MENU_DOWN] = SDL_SCANCODE_DOWN,
  [CONFIG_BIND_MENU_LEFT] = SDL_SCANCODE_LEFT,
  [CONFIG_BIND_MENU_RIGHT] = SDL_SCANCODE_RIGHT,
  [CONFIG_BIND_MENU_ACCEPT] = SDL_SCANCODE_RETURN,
  [CONFIG_BIND_MENU_BACK] = SDL_SCANCODE_ESCAPE,
  [CONFIG_BIND_YES] = SDL_SCANCODE_Y,
  [CONFIG_BIND_NO] = SDL_SCANCODE_N,
};

static const int default_mouse_buttons[CONFIG_BIND_COUNT] = {
  [CONFIG_BIND_FIRE] = SDL_BUTTON_LEFT,
  [CONFIG_BIND_AIM] = SDL_BUTTON_RIGHT,
};

static const char *const binding_names[CONFIG_BIND_COUNT] = {
  "move_up", "move_down", "move_left", "move_right", "crouch", "jump",
  "sprint", "walk", "interact", "vehicle", "horn", "mission", "nitro",
  "hydraulics", "map", "camera", "reload", "fire", "aim", "prev_weapon",
  "next_weapon", "menu_up", "menu_down", "menu_left", "menu_right",
  "menu_accept", "menu_back", "yes", "no"
};

static void reset_bindings(void) {
  memcpy(config.bindings.scancode, default_scancodes, sizeof(default_scancodes));
  memcpy(config.bindings.mouse_button, default_mouse_buttons, sizeof(default_mouse_buttons));
}

static int parse_binding_value(const char *value) {
  if (!value || !*value) return -1;
  char *end = NULL;
  long numeric = strtol(value, &end, 10);
  if (end != value && *end == '\0' && numeric >= 0 && numeric < SDL_SCANCODE_COUNT)
    return (int)numeric;

  if (!strcasecmp(value, "esc") || !strcasecmp(value, "escape")) return SDL_SCANCODE_ESCAPE;
  if (!strcasecmp(value, "enter") || !strcasecmp(value, "return")) return SDL_SCANCODE_RETURN;
  if (!strcasecmp(value, "space") || !strcasecmp(value, "spacebar")) return SDL_SCANCODE_SPACE;
  if (!strcasecmp(value, "ctrl") || !strcasecmp(value, "lctrl") || !strcasecmp(value, "left ctrl")) return SDL_SCANCODE_LCTRL;
  if (!strcasecmp(value, "rctrl") || !strcasecmp(value, "right ctrl")) return SDL_SCANCODE_RCTRL;
  if (!strcasecmp(value, "shift") || !strcasecmp(value, "lshift") || !strcasecmp(value, "left shift")) return SDL_SCANCODE_LSHIFT;
  if (!strcasecmp(value, "rshift") || !strcasecmp(value, "right shift")) return SDL_SCANCODE_RSHIFT;
  if (!strcasecmp(value, "alt") || !strcasecmp(value, "lalt") || !strcasecmp(value, "left alt")) return SDL_SCANCODE_LALT;
  if (!strcasecmp(value, "ralt") || !strcasecmp(value, "right alt")) return SDL_SCANCODE_RALT;
  if (!strcasecmp(value, "tab")) return SDL_SCANCODE_TAB;
  if (!strcasecmp(value, "capslock") || !strcasecmp(value, "caps lock")) return SDL_SCANCODE_CAPSLOCK;
  if (!strcasecmp(value, "backspace")) return SDL_SCANCODE_BACKSPACE;
  if (!strcasecmp(value, "del") || !strcasecmp(value, "delete")) return SDL_SCANCODE_DELETE;
  if (!strcasecmp(value, "ins") || !strcasecmp(value, "insert")) return SDL_SCANCODE_INSERT;
  if (!strcasecmp(value, "pgup") || !strcasecmp(value, "pageup") || !strcasecmp(value, "page up")) return SDL_SCANCODE_PAGEUP;
  if (!strcasecmp(value, "pgdn") || !strcasecmp(value, "pagedown") || !strcasecmp(value, "page down")) return SDL_SCANCODE_PAGEDOWN;
  if (!strcasecmp(value, "home")) return SDL_SCANCODE_HOME;
  if (!strcasecmp(value, "end")) return SDL_SCANCODE_END;
  if (!strcasecmp(value, "up")) return SDL_SCANCODE_UP;
  if (!strcasecmp(value, "down")) return SDL_SCANCODE_DOWN;
  if (!strcasecmp(value, "left")) return SDL_SCANCODE_LEFT;
  if (!strcasecmp(value, "right")) return SDL_SCANCODE_RIGHT;

  SDL_Scancode sc = SDL_GetScancodeFromName(value);
  return sc >= 0 && sc < SDL_SCANCODE_COUNT ? (int)sc : -1;
}

static int parse_mouse_button(const char *value) {
  if (!value || !*value) return 0;
  if (!strcasecmp(value, "lmb") || !strcasecmp(value, "left") || !strcasecmp(value, "button1")) return 1;
  if (!strcasecmp(value, "mmb") || !strcasecmp(value, "middle") || !strcasecmp(value, "button2")) return 2;
  if (!strcasecmp(value, "rmb") || !strcasecmp(value, "right") || !strcasecmp(value, "button3")) return 3;
  if (!strcasecmp(value, "x1") || !strcasecmp(value, "button4")) return 4;
  if (!strcasecmp(value, "x2") || !strcasecmp(value, "button5")) return 5;
  char *end = NULL;
  long button = strtol(value, &end, 10);
  if (end != value && *end == '\0' && button >= 1 && button <= 8)
    return (int)button;
  return 0;
}

static int parse_binding(const char *name, const char *value) {
  for (int i = 0; i < CONFIG_BIND_COUNT; i++) {
    char key[64];
    snprintf(key, sizeof(key), "bind_%s", binding_names[i]);
    if (!strcasecmp(name, key)) {
      int sc = parse_binding_value(value);
      if (sc >= 0) config.bindings.scancode[i] = sc;
      return 1;
    }
    snprintf(key, sizeof(key), "mouse_%s", binding_names[i]);
    if (!strcasecmp(name, key)) {
      int btn = parse_mouse_button(value);
      if (btn > 0) config.bindings.mouse_button[i] = btn;
      return 1;
    }
  }
  return 0;
}

int config_binding_scancode(ConfigBinding binding) {
  return binding >= 0 && binding < CONFIG_BIND_COUNT ? config.bindings.scancode[binding] : -1;
}

int config_binding_mouse_button(ConfigBinding binding) {
  return binding >= 0 && binding < CONFIG_BIND_COUNT ? config.bindings.mouse_button[binding] : 0;
}

static inline void parse_var(const char *name, const char *value) {
  if (parse_binding(name, value)) return;
  #define CONFIG_VAR_INT(var) if (!strcasecmp(name, #var)) { config.var = atoi(value); return; }
  #define CONFIG_VAR_FLOAT(var) if (!strcasecmp(name, #var)) { config.var = atof(value); return; }
  #define CONFIG_VAR_STR(var) if (!strcasecmp(name, #var)) { SDL_strlcpy(config.var, value, sizeof(config.var)); return; }
  CONFIG_VARS
  #undef CONFIG_VAR_INT
  #undef CONFIG_VAR_FLOAT
  #undef CONFIG_VAR_STR
}

int read_config(const char *file) {
  char line[1024] = { 0 };

  memset(&config, 0, sizeof(Config));
  config.screen_width = -1; // auto
  config.screen_height = -1;
  config.fullscreen = 1;
  config.vsync = 1;
  config.trilinear_filter = 1;
  config.show_fps = 0; // small FPS counter in the top left corner
  config.fps_cap_30 = 0;
  config.fps_unlock_menu = 1; // unlock to 60 FPS when navigating main/pause menus
  config.render_scale = 1.0f; // 100% native resolution by default (0.5..1.0)
  config.mouse_sensitivity = 1.0f;
  config.mouse_invert_y = 0;
  config.prompt_type = 0;
  config.quit_chord = 1;
  config.ctrl_q_quit = 0; // off by default to avoid accidental exits (LCtrl + Q)
  config.free_aim = 1;
  config.backend[0] = '\0';
  config.ps2_corona_rotation = 1; // PS2 corona rotation on by default
  config.ps2_color_filter = 1;    // PS2 color filter on by default
  config.ps2_shading = 1;         // SkyGFX PS2 lighting/shading on by default
  config.ps2_radiosity = 1;       // PS2 radiosity bloom & soft haze blur (0=off, 1=PS2, 2=heavy 480i blur)
  config.ps2_car_reflections = 1; // Authentic PS2 vehicleenvmap128 + specdot car reflections on by default
  config.sprint_any_surface = 0;    // off by default (stock)
  config.remove_air_resistance = 0; // off by default (stock)
  config.show_wanted_stars = 0;     // off by default (stock: stars only when wanted)
  config.disable_ped_spec = 0;      // 0 = stock glossy ped specular, 1 = disable ped specular lighting
  config.no_offscreen_despawn = 0;  // off by default (stock: best FPS on low-power CPUs)
  config.mobile_widgets = 0;        // off by default = hide the mobile touch widgets
  config.touch_controls_auto = 1;
  config.touch_controls_timeout = 5;
  reset_bindings();
  config.fuzzy_seek = 1;            // on by default (skip useless mpg123 data on seek)
  config.reflection_update_interval = 1; // update car sphere-map every frame (1 = stock, glitch-free; 2..8 = amortized)
  config.fast_postfx = 1;                // built-in 1-tap color grading shader (0 = stock 5-tap blur)
  config.max_rt_shadows = 8;             // max active real-time shadow RTT slots (1..12, stock 12)
  config.rt_shadow_update_interval = 1;  // non-player RT shadow update interval (1 = every frame, 2..4 = staggered)
  config.fix_horizon_fog = 1;            // fix Remaster straight-line horizon cutoff bug (0 = stock)
  config.draw_distance_scale = 1.5f;     // outdoor FarClip & LOD horizon scale (1.0 = stock, 1.0..3.0)
  config.building_lod_scale = 1.5f;      // high-detail building LOD distance scale (1.0 = stock, 0.5..3.0)
  config.tree_draw_distance = 550.0f;    // outdoor tree draw distance in meters (0 = stock, 150..800)
  config.vehicle_spawn_scale = 1.0f;     // [Experimental] traffic & parked vehicle spawn/draw scale (1.0 = disabled/stock, 1.0..2.5)
  config.sf_rainbow_flags = 1;           // San Fierro rainbow-flagged poles/signals: 1 = clean replacement, 2 = hide, 0 = stock
  config.fix_skin_weights = 1;           // 2-byte GL_UNSIGNED_SHORT skin weights (fixes character face/body vertex elasticity)
  config.fix_heli_plane_camera = 1;      // Unlock free mouse/right-stick camera in planes & helicopters + dynamic Hydra camera preset

  FILE *f = fopen(file, "r");
  if (f == NULL && file != NULL) {
    const char *sub = strstr(file, "settings.conf");
    if (sub) {
      char legacy_path[1024];
      size_t prefix_len = sub - file;
      snprintf(legacy_path, sizeof(legacy_path), "%.*sgtasa_linux.conf", (int)prefix_len, file);
      f = fopen(legacy_path, "r");
    }
  }
  if (f == NULL)
    return -1;

  while (fgets(line, sizeof(line), f) != NULL) {
    // Strip comments starting with '#' or ';' (when at start or preceded by whitespace)
    for (char *c = line; *c; c++) {
      if (*c == '#' || *c == ';') {
        if (c == line || isspace((unsigned char)*(c - 1))) {
          *c = '\0';
          break;
        }
      }
    }

    // Skip leading whitespace
    char *name = line;
    while (*name && isspace((unsigned char)*name)) name++;
    if (*name == '\0') continue;

    // Find delimiter: '=' or whitespace
    char *delim = name;
    while (*delim && !isspace((unsigned char)*delim) && *delim != '=') delim++;
    if (*delim == '\0') continue; // No value

    char *value = delim;
    if (*delim == '=') {
      *delim = '\0';
      value = delim + 1;
    } else {
      *delim = '\0';
      value = delim + 1;
      while (*value && isspace((unsigned char)*value)) value++;
      if (*value == '=') {
        value++;
      }
    }

    // Trim trailing whitespace from name
    char *end = delim - 1;
    while (end >= name && isspace((unsigned char)*end)) {
      *end = '\0';
      end--;
    }

    // Trim leading whitespace from value
    while (*value && isspace((unsigned char)*value)) value++;
    if (*value == '\0') continue;

    // Trim trailing whitespace from value
    end = value + strlen(value) - 1;
    while (end >= value && isspace((unsigned char)*end)) {
      *end = '\0';
      end--;
    }

    // Strip optional surrounding quotes from value
    size_t val_len = strlen(value);
    if (val_len >= 2 && ((value[0] == '"' && value[val_len - 1] == '"') ||
                         (value[0] == '\'' && value[val_len - 1] == '\''))) {
      value[val_len - 1] = '\0';
      value++;
    }

    if (*name && *value) {
      parse_var(name, value);
    }
  }

  config.fps_unlock_menu = config.fps_unlock_menu ? 1 : 0;
  if (!(config.render_scale >= 0.5f)) config.render_scale = 0.5f;
  if (config.render_scale > 1.0f) config.render_scale = 1.0f;
  if (config.reflection_update_interval < 1) config.reflection_update_interval = 1;
  if (config.reflection_update_interval > 8) config.reflection_update_interval = 8;
  config.fast_postfx = config.fast_postfx ? 1 : 0;
  if (config.max_rt_shadows < 1) config.max_rt_shadows = 1;
  if (config.max_rt_shadows > 12) config.max_rt_shadows = 12;
  if (config.rt_shadow_update_interval < 1) config.rt_shadow_update_interval = 1;
  if (config.rt_shadow_update_interval > 4) config.rt_shadow_update_interval = 4;
  config.fix_horizon_fog = config.fix_horizon_fog ? 1 : 0;
  if (!(config.draw_distance_scale >= 1.0f)) config.draw_distance_scale = 1.0f;
  if (config.draw_distance_scale > 3.0f) config.draw_distance_scale = 3.0f;
  if (!(config.building_lod_scale >= 0.5f)) config.building_lod_scale = 0.5f;
  if (config.building_lod_scale > 3.0f) config.building_lod_scale = 3.0f;
  if (!(config.tree_draw_distance > 0.0f)) {
    config.tree_draw_distance = 0.0f;
  } else {
    if (config.tree_draw_distance < 150.0f) config.tree_draw_distance = 150.0f;
    if (config.tree_draw_distance > 800.0f) config.tree_draw_distance = 800.0f;
  }
  if (!(config.vehicle_spawn_scale >= 1.0f)) config.vehicle_spawn_scale = 1.0f;
  if (config.vehicle_spawn_scale > 2.5f) config.vehicle_spawn_scale = 2.5f;
  if (config.sf_rainbow_flags < 0) config.sf_rainbow_flags = 0;
  if (config.sf_rainbow_flags > 2) config.sf_rainbow_flags = 2;
  config.fix_skin_weights = config.fix_skin_weights ? 1 : 0;
  config.disable_ped_spec = config.disable_ped_spec ? 1 : 0;
  config.ps2_shading = config.ps2_shading ? 1 : 0;
  if (config.ps2_radiosity < 0) config.ps2_radiosity = 0;
  if (config.ps2_radiosity > 2) config.ps2_radiosity = 2;
  config.ps2_car_reflections = config.ps2_car_reflections ? 1 : 0;
  config.fix_heli_plane_camera = config.fix_heli_plane_camera ? 1 : 0;

  fclose(f);
  return 0;
}

int write_config(const char *file) {
  FILE *f = fopen(file, "w");
  if (f == NULL)
    return -1;

  fprintf(f, "# ==============================================================================\n");
  fprintf(f, "# GTA San Andreas Linux Port - Configuration\n");
  fprintf(f, "# Format: setting_name value  (or setting_name = value)\n");
  fprintf(f, "# ==============================================================================\n\n");

  fprintf(f, "# [Display & Video]\n");
  fprintf(f, "%-24s %d    # Display width (-1 for native display width)\n", "screen_width", config.screen_width);
  fprintf(f, "%-24s %d    # Display height (-1 for native display height)\n", "screen_height", config.screen_height);
  fprintf(f, "%-24s %d    # 1 = Fullscreen, 0 = Windowed\n", "fullscreen", config.fullscreen);
  fprintf(f, "%-24s %d    # 1 = Enable VSync, 0 = Disable\n", "vsync", config.vsync);
  fprintf(f, "%-24s %d    # 1 = Cap gameplay framerate to 30 FPS, 0 = 60 FPS\n", "fps_cap_30", config.fps_cap_30);
  fprintf(f, "%-24s %d    # 1 = Unlock to 60 FPS while navigating main/pause menus (when fps_cap_30 = 1)\n", "fps_unlock_menu", config.fps_unlock_menu);
  fprintf(f, "%-24s %g    # 3D internal resolution scale (1.0 = native 100%%, 0.5..1.0; HUD/menus stay native)\n", "render_scale", config.render_scale);
  fprintf(f, "%-24s %d    # 1 = Show FPS counter, 0 = Hide\n", "show_fps", config.show_fps);
  fprintf(f, "%-24s %d    # 1 = Enable trilinear texture filtering\n\n", "trilinear_filter", config.trilinear_filter);

  fprintf(f, "# [Input & Controls]\n");
  fprintf(f, "%-24s %g    # Relative mouse sensitivity multiplier\n", "mouse_sensitivity", config.mouse_sensitivity);
  fprintf(f, "%-24s %d    # 1 = Invert vertical mouse look, 0 = Normal\n", "mouse_invert_y", config.mouse_invert_y);
  fprintf(f, "%-24s %d    # Button prompt style: 0 = Auto-detect, 1 = Xbox, 8 = PlayStation\n", "prompt_type", config.prompt_type);
  fprintf(f, "%-24s %d    # 1 = Enable gamepad Back/Guide + Start quit chord\n", "quit_chord", config.quit_chord);
  fprintf(f, "%-24s %d    # 1 = Enable Ctrl+Q quit hotkey (0 = Disabled)\n", "ctrl_q_quit", config.ctrl_q_quit);
  fprintf(f, "%-24s %d    # 1 = Enable free-aim mode toggle (D-pad Down / Aiming)\n\n", "free_aim", config.free_aim);

  fprintf(f, "# [Enhancements & Visuals]\n");
  fprintf(f, "%-24s %d    # 1 = Enable PS2-style rotating sun corona\n", "ps2_corona_rotation", config.ps2_corona_rotation);
  fprintf(f, "%-24s %d    # 1 = Enable PS2 warm timecycle color filter\n", "ps2_color_filter", config.ps2_color_filter);
  fprintf(f, "%-24s %d    # 1 = Enable SkyGFX PS2 lighting & shading\n", "ps2_shading", config.ps2_shading);
  fprintf(f, "%-24s %d    # PS2 radiosity bloom & soft blur: 0 = sharp, 1 = authentic PS2, 2 = heavy 480i blur\n", "ps2_radiosity", config.ps2_radiosity);
  fprintf(f, "%-24s %d    # 1 = PS2 car reflections (vehicleenvmap128 + specdot), 0 = stock Android sphere reflections\n", "ps2_car_reflections", config.ps2_car_reflections);
  fprintf(f, "%-24s %d    # 1 = Always render wanted level stars, 0 = Only when wanted\n", "show_wanted_stars", config.show_wanted_stars);
  fprintf(f, "%-24s %d    # 0 = Normal specular, 1 = Disable ped/character specular\n", "disable_ped_spec", config.disable_ped_spec);
  fprintf(f, "%-24s %d    # 1 = Prevent cars and pedestrians from despawning when looking away\n", "no_offscreen_despawn", config.no_offscreen_despawn);
  fprintf(f, "%-24s %d    # 1 = Allow sprinting on any terrain\n", "sprint_any_surface", config.sprint_any_surface);
  fprintf(f, "%-24s %d    # 1 = Remove extra air resistance on player\n", "remove_air_resistance", config.remove_air_resistance);
  fprintf(f, "%-24s %d    # San Fierro rainbow-flagged poles/signals: 1 = clean replacement, 2 = hide, 0 = stock\n", "sf_rainbow_flags", config.sf_rainbow_flags);
  fprintf(f, "%-24s %d    # 1 = 16-bit GL_UNSIGNED_SHORT skin weights (fixes character faces), 0 = stock 8-bit\n", "fix_skin_weights", config.fix_skin_weights);
  fprintf(f, "%-24s %d    # 1 = Unlock free mouse/right-stick camera in planes & helicopters, 0 = stock\n\n", "fix_heli_plane_camera", config.fix_heli_plane_camera);

  fprintf(f, "# [Mobile UI & Touch Emulation]\n");
  fprintf(f, "%-24s %d    # 1 = Always show mobile on-screen widgets, 0 = Hide\n", "mobile_widgets", config.mobile_widgets);
  fprintf(f, "%-24s %d    # 1 = Show widgets on touch, hide on physical input\n", "touch_controls_auto", config.touch_controls_auto);
  fprintf(f, "%-24s %d    # Seconds before touch widgets reappear (0 = never)\n\n", "touch_controls_timeout", config.touch_controls_timeout);

  fprintf(f, "# [Performance]\n");
  fprintf(f, "%-24s %d    # Car sphere-map reflection update interval (1 = every frame, 2 = every 2nd frame, 1..8)\n", "reflection_update_interval", config.reflection_update_interval);
  fprintf(f, "%-24s %d    # 1 = Built-in 1-tap color grading (skips 5-tap blur), 0 = Stock\n", "fast_postfx", config.fast_postfx);
  fprintf(f, "%-24s %d    # Max simultaneous real-time shadow slots (1..12, stock 12)\n", "max_rt_shadows", config.max_rt_shadows);
  fprintf(f, "%-24s %d    # Non-player RT shadow update interval (1 = every frame, 2..4 = staggered)\n", "rt_shadow_update_interval", config.rt_shadow_update_interval);
  fprintf(f, "%-24s %d    # 1 = Fix Remaster straight-line horizon cutoff bug, 0 = Stock\n", "fix_horizon_fog", config.fix_horizon_fog);
  fprintf(f, "%-24s %g    # Outdoor draw distance multiplier (1.0 = stock, 1.5 = extended, 1.0..3.0)\n", "draw_distance_scale", config.draw_distance_scale);
  fprintf(f, "%-24s %g    # Building high-detail LOD distance multiplier (1.0 = stock, 1.5 = sharper nearby buildings, 0.5..3.0)\n", "building_lod_scale", config.building_lod_scale);
  fprintf(f, "%-24s %g    # Outdoor tree render distance in meters (0 = stock, 550 = long-range flying, 150..800)\n\n", "tree_draw_distance", config.tree_draw_distance);

  fprintf(f, "# [Experimental]\n");
  fprintf(f, "%-24s %g    # Traffic & parked vehicle spawn/draw distance multiplier (1.0 = disabled/stock, 1.5..2.5 = extended)\n\n", "vehicle_spawn_scale", config.vehicle_spawn_scale);

  fprintf(f, "# [System & Audio]\n");
  fprintf(f, "%-24s %d    # 1 = Faster radio station seek buffering\n", "fuzzy_seek", config.fuzzy_seek);
  if (config.backend[0])
    fprintf(f, "%-24s %s    # Execution backend override ('dynarmic' or 'tcg')\n", "backend", config.backend);
  fprintf(f, "\n");

  fprintf(f, "# [Key & Mouse Bindings]\n");
  for (int i = 0; i < CONFIG_BIND_COUNT; i++) {
    if (config.bindings.scancode[i] != default_scancodes[i])
      fprintf(f, "bind_%-20s %s\n", binding_names[i], SDL_GetScancodeName((SDL_Scancode)config.bindings.scancode[i]));
    if (config.bindings.mouse_button[i] != default_mouse_buttons[i] && config.bindings.mouse_button[i] > 0)
      fprintf(f, "mouse_%-19s %d\n", binding_names[i], config.bindings.mouse_button[i]);
  }

  fclose(f);
  return 0;
}
