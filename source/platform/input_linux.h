/* SDL3 input for the Android GTA:SA native gamepad, touch, and keyboard/mouse interfaces. */
#ifndef GTASA_INPUT_LINUX_H
#define GTASA_INPUT_LINUX_H

#include <SDL3/SDL.h>
#include "so_util.h"

/* All input functions belong on SDL's main/event thread. Initialize AFTER
 * implOnInitialSetup/SurfaceCreated/SurfaceChanged/Resume (native input startup
 * clears its state). Returns 0 on success, -1 on failure; safe to retry/shutdown.
 * Forward every polled event, then update once BEFORE implOnDrawFrame.
 * Inside LIB_InputUpdate_Hook (right after s_orig_LIB_InputUpdate), call
 * linux_input_flush_to_engine() to feed queued key/mouse edge transitions and
 * synchronized pointer coordinates into libGame.so's ButtonContainer buffers.
 *
 * Physical SDL gamepad positions are preserved, including Nintendo controllers.
 * Up to four pads; native Start/Back buttons, sticks and analog triggers.
 * Set GTASA_INPUT_DEBUG=1 for native input dispatch diagnostics.
 */
int linux_input_init(so_module *module);
void linux_input_event(const SDL_Event *event);
void linux_input_update(void);
void linux_input_flush_to_engine(void);
void linux_input_shutdown(void);

int linux_input_is_skip_requested(void);
int linux_input_is_skip_just_pressed(void);
int linux_input_any_skip_key_held(void);
void linux_input_clear_pending_skip(void);
int linux_input_consume_cutscene_skip_edge(void);

int linux_input_is_select_requested(void);
int linux_input_is_select_just_pressed(void);
int linux_input_get_gamepad_type(int pad);
int linux_input_is_gamepad_connected(int pad);
int linux_input_physical_gamepad_count(void);
int linux_input_should_draw_touch_controls(void);
void linux_input_set_pointer_lock(int lock);
int linux_input_is_pointer_locked(void);
int linux_input_scancode_to_oskey(SDL_Scancode sc);
int linux_input_oskey_to_scancode(int oskey);
void linux_input_get_mouse_delta(float *dx, float *dy);

int linux_input_is_key_just_pressed(int oskey);
int linux_input_is_menu_key_repeating(int action, int oskey);
int linux_input_is_mouse_button_just_pressed(int button);
int linux_input_is_gamepad_back_just_pressed(void);
int linux_input_is_gamepad_select_just_pressed(void);
int linux_input_is_gamepad_button_down(int native_button_id);
int linux_input_consume_mouse_click(void);
int linux_input_is_mouse_lmb_down(void);
int linux_input_is_mouse_button_down(int button);
int linux_input_is_key_down(int oskey);
int linux_input_is_key_just_released(int oskey);
int linux_input_is_key_recently_pressed(int oskey, uint32_t ms);
int linux_input_is_key_recently_released(int oskey, uint32_t ms);
void linux_input_consume_key_pressed(int oskey);
void linux_input_consume_key_released(int oskey);
int linux_input_is_mouse_button_recently_pressed(int button, uint32_t ms);
int linux_input_is_mouse_button_recently_released(int button, uint32_t ms);
void linux_input_consume_mouse_button_pressed(int button);
void linux_input_consume_mouse_button_released(int button);
int linux_input_is_mouse_button_just_released(int button);
uint32_t linux_input_get_mouse_down_time(void);
void linux_input_post_frame(void);

#endif
