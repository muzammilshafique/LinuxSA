#include "config.h"
#include <SDL3/SDL.h>
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
  const char *test_conf = "test_gtasa.conf";
  FILE *f = fopen(test_conf, "w");
  assert(f != NULL);

  fputs(
    "# Header comment\n"
    "; Semicolon header comment\n"
    "screen_width 1920 # Display width comment\n"
    "screen_height = 1080 ; Display height comment\n"
    "fullscreen=1\n"
    "vsync 0\n"
    "mouse_sensitivity = 1.5\n"
    "mouse_invert_y 1\n"
    "backend = \"gl\"\n"
    "mobile_widgets 0\n"
    "touch_controls_auto = 1\n"
    "touch_controls_timeout 8\n"
    "auto_boot_delay 5 # Legacy removed option should be silently ignored\n"
    "\n"
    "# Bindings with various formats and comments\n"
    "bind_jump Space # Jump comment\n"
    "bind_sprint = \"Left Shift\"\n"
    "bind_walk Left Alt ; Alt walk\n"
    "bind_crouch = c\n"
    "bind_menu_back ESC\n"
    "bind_menu_accept return\n"
    "bind_vehicle 33 # Scancode for F (33)\n"
    "mouse_fire = 1\n"
    "mouse_aim rmb\n",
    f
  );
  fclose(f);

  // Verify ctrl_q_quit defaults to 0 and Phase 1/2/3/4 performance & visibility options default safely
  assert(read_config(test_conf) == 0);
  assert(config.ctrl_q_quit == 0);
  assert(config.fps_unlock_menu == 1);
  assert(config.render_scale == 1.0f);
  assert(config.rt_shadow_update_interval == 1);
  assert(config.reflection_update_interval == 1);
  assert(config.fast_postfx == 1);
  assert(config.max_rt_shadows == 8);
  assert(config.fix_horizon_fog == 1);
  assert(config.draw_distance_scale == 1.5f);
  assert(config.building_lod_scale == 1.5f);
  assert(config.tree_draw_distance == 550.0f);
  assert(config.vehicle_spawn_scale == 1.0f);
  assert(config.fix_skin_weights == 1);
  assert(config.disable_ped_spec == 0);
  assert(config.ps2_shading == 1);
  assert(config.ps2_radiosity == 1);
  assert(config.ps2_car_reflections == 1);
  assert(config.fix_heli_plane_camera == 1);
  assert(config.screen_width == 1920);
  assert(config.screen_height == 1080);
  assert(config.fullscreen == 1);
  assert(config.vsync == 0);
  assert(config.mouse_sensitivity == 1.5f);
  assert(config.mouse_invert_y == 1);
  assert(!strcmp(config.backend, "gl"));
  assert(config.mobile_widgets == 0);
  assert(config.touch_controls_auto == 1);
  assert(config.touch_controls_timeout == 8);

  assert(config_binding_scancode(CONFIG_BIND_JUMP) == SDL_SCANCODE_SPACE);
  assert(config_binding_scancode(CONFIG_BIND_SPRINT) == SDL_SCANCODE_LSHIFT);
  assert(config_binding_scancode(CONFIG_BIND_WALK) == SDL_SCANCODE_LALT);
  assert(config_binding_scancode(CONFIG_BIND_CROUCH) == SDL_SCANCODE_C);
  assert(config_binding_scancode(CONFIG_BIND_MENU_BACK) == SDL_SCANCODE_ESCAPE);
  assert(config_binding_scancode(CONFIG_BIND_MENU_ACCEPT) == SDL_SCANCODE_RETURN);
  assert(config_binding_scancode(CONFIG_BIND_VEHICLE) == 33); // F
  assert(config_binding_mouse_button(CONFIG_BIND_FIRE) == 1);
  assert(config_binding_mouse_button(CONFIG_BIND_AIM) == 3);

  // Test write_config roundtrip and confirm removed auto_boot_delay is not emitted
  const char *test_conf_out = "test_gtasa_out.conf";
  assert(write_config(test_conf_out) == 0);

  FILE *check_f = fopen(test_conf_out, "r");
  assert(check_f != NULL);
  char check_buf[4096];
  size_t check_n = fread(check_buf, 1, sizeof(check_buf) - 1, check_f);
  check_buf[check_n] = '\0';
  fclose(check_f);
  assert(strstr(check_buf, "auto_boot_delay") == NULL);

  // Re-read written config
  assert(read_config(test_conf_out) == 0);
  assert(config.ctrl_q_quit == 0);
  assert(config.screen_width == 1920);
  assert(config.screen_height == 1080);
  assert(config.mouse_invert_y == 1);
  assert(config_binding_scancode(CONFIG_BIND_SPRINT) == SDL_SCANCODE_LSHIFT);
  assert(config_binding_mouse_button(CONFIG_BIND_AIM) == 3);

  // Verify ctrl_q_quit = 1 and Phase 1/2/3/4 options parse, clamp, and roundtrip
  FILE *f_cq = fopen(test_conf, "w");
  assert(f_cq != NULL);
  fputs(
    "ctrl_q_quit 1\n"
    "fps_unlock_menu 0\n"
    "render_scale 0.75\n"
    "rt_shadow_update_interval 2\n"
    "reflection_update_interval 3\n"
    "fast_postfx 0\n"
    "max_rt_shadows 6\n"
    "fix_horizon_fog 0\n"
    "draw_distance_scale 2.25\n"
    "building_lod_scale 2.0\n"
    "tree_draw_distance 650\n"
    "vehicle_spawn_scale 2.25\n"
    "sf_rainbow_flags 2\n"
    "fix_skin_weights 0\n"
    "disable_ped_spec 1\n"
    "ps2_shading 0\n"
    "ps2_radiosity 2\n"
    "ps2_car_reflections 0\n"
    "fix_heli_plane_camera 0\n",
    f_cq
  );
  fclose(f_cq);
  assert(read_config(test_conf) == 0);
  assert(config.ctrl_q_quit == 1);
  assert(config.fps_unlock_menu == 0);
  assert(config.render_scale == 0.75f);
  assert(config.rt_shadow_update_interval == 2);
  assert(config.reflection_update_interval == 3);
  assert(config.fast_postfx == 0);
  assert(config.max_rt_shadows == 6);
  assert(config.fix_horizon_fog == 0);
  assert(config.draw_distance_scale == 2.25f);
  assert(config.building_lod_scale == 2.0f);
  assert(config.tree_draw_distance == 650.0f);
  assert(config.vehicle_spawn_scale == 2.25f);
  assert(config.sf_rainbow_flags == 2);
  assert(config.fix_skin_weights == 0);
  assert(config.disable_ped_spec == 1);
  assert(config.ps2_shading == 0);
  assert(config.ps2_radiosity == 2);
  assert(config.ps2_car_reflections == 0);
  assert(config.fix_heli_plane_camera == 0);
  assert(write_config(test_conf_out) == 0);
  assert(read_config(test_conf_out) == 0);
  assert(config.ctrl_q_quit == 1);
  assert(config.fps_unlock_menu == 0);
  assert(config.render_scale == 0.75f);
  assert(config.rt_shadow_update_interval == 2);
  assert(config.reflection_update_interval == 3);
  assert(config.fast_postfx == 0);
  assert(config.max_rt_shadows == 6);
  assert(config.fix_horizon_fog == 0);
  assert(config.draw_distance_scale == 2.25f);
  assert(config.building_lod_scale == 2.0f);
  assert(config.tree_draw_distance == 650.0f);
  assert(config.vehicle_spawn_scale == 2.25f);
  assert(config.sf_rainbow_flags == 2);
  assert(config.fix_skin_weights == 0);
  assert(config.disable_ped_spec == 1);
  assert(config.ps2_shading == 0);
  assert(config.ps2_radiosity == 2);
  assert(config.ps2_car_reflections == 0);
  assert(config.fix_heli_plane_camera == 0);

  // Verify out-of-range performance & visibility option clamping
  FILE *f_clamp = fopen(test_conf, "w");
  assert(f_clamp != NULL);
  fputs(
    "reflection_update_interval 0\n"
    "render_scale 0.1\n"
    "rt_shadow_update_interval 0\n"
    "max_rt_shadows 99\n"
    "draw_distance_scale 0.25\n"
    "building_lod_scale 0.1\n"
    "tree_draw_distance 50\n"
    "vehicle_spawn_scale 0.2\n"
    "sf_rainbow_flags -5\n",
    f_clamp
  );
  fclose(f_clamp);
  assert(read_config(test_conf) == 0);
  assert(config.reflection_update_interval == 1);
  assert(config.render_scale == 0.5f);
  assert(config.rt_shadow_update_interval == 1);
  assert(config.max_rt_shadows == 12);
  assert(config.draw_distance_scale == 1.0f);
  assert(config.building_lod_scale == 0.5f);
  assert(config.tree_draw_distance == 150.0f);
  assert(config.vehicle_spawn_scale == 1.0f);
  assert(config.sf_rainbow_flags == 0);

  FILE *f_clamp_hi = fopen(test_conf, "w");
  assert(f_clamp_hi != NULL);
  fputs(
    "draw_distance_scale 9.5\n"
    "render_scale 2.5\n"
    "rt_shadow_update_interval 9\n"
    "building_lod_scale 7.5\n"
    "tree_draw_distance 2500\n"
    "vehicle_spawn_scale 9.0\n"
    "sf_rainbow_flags 7\n"
    "fix_skin_weights 5\n"
    "disable_ped_spec 7\n"
    "ps2_shading 3\n"
    "ps2_radiosity 9\n"
    "fix_heli_plane_camera 4\n",
    f_clamp_hi
  );
  fclose(f_clamp_hi);
  assert(read_config(test_conf) == 0);
  assert(config.draw_distance_scale == 3.0f);
  assert(config.render_scale == 1.0f);
  assert(config.rt_shadow_update_interval == 4);
  assert(config.building_lod_scale == 3.0f);
  assert(config.tree_draw_distance == 800.0f);
  assert(config.vehicle_spawn_scale == 2.5f);
  assert(config.sf_rainbow_flags == 2);
  assert(config.fix_skin_weights == 1);
  assert(config.disable_ped_spec == 1);
  assert(config.ps2_shading == 1);
  assert(config.ps2_radiosity == 2);
  assert(config.fix_heli_plane_camera == 1);

  FILE *f_tree_off = fopen(test_conf, "w");
  assert(f_tree_off != NULL);
  fputs("tree_draw_distance 0\n", f_tree_off);
  fclose(f_tree_off);
  assert(read_config(test_conf) == 0);
  assert(config.tree_draw_distance == 0.0f);
  assert(config.sf_rainbow_flags == 1);

  FILE *f_sf_stock = fopen(test_conf, "w");
  assert(f_sf_stock != NULL);
  fputs("sf_rainbow_flags 0\n", f_sf_stock);
  fclose(f_sf_stock);
  assert(read_config(test_conf) == 0);
  assert(config.sf_rainbow_flags == 0);

  remove(test_conf);
  remove(test_conf_out);

  puts("config_test: PASS (comments, delimiters, aliases, mouse buttons, roundtrip)");
  return 0;
}
