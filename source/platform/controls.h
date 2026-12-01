/* controls.h -- controller remapping via controls.txt & built-in PC keyboard defaults
 *
 * Reuses the upstream NaGaa95/gtasa_nx action-to-button syntax and
 * CHIDJoystick::AddMapping override mechanism, and provides complete native
 * PC GTA:SA keyboard/mouse defaults for CHIDKeyboardPC::DoDefaultMappings.
 */

#ifndef __CONTROLS_H__
#define __CONTROLS_H__

#include "so_util.h"

#define REMAP_UNSET  (-2)
#define REMAP_UNUSED (-1)

/* Virtual control actions (> 127) handled by Linux input hooks while still
 * loaded/saved through controls.txt and selectable via controls_get_mapping(). */
#define MAPPING_CUSTOM_HYDRA_VTOL      128
#define MAPPING_CUSTOM_VEHICLE_FIRE    129
#define MAPPING_CUSTOM_HYDRA_VTOL_UP   130
#define MAPPING_CUSTOM_HYDRA_VTOL_DOWN 131
#define MAPPING_CUSTOM_BIKE_PEDAL      132

/* Port-exclusive keyboard controls that do NOT exist in GTA:SA's in-game
 * Redefine Controls menu. Loaded & saved alongside gamepad bindings in
 * controls.txt. Returns an SDL_Scancode (> 0) or REMAP_UNUSED (-1). */
typedef enum {
  KB_EXTRA_WALK = 0,          /* KEY_WALK (default: Left Alt) */
  KB_EXTRA_HYDRA_VTOL_TOGGLE, /* KEY_HYDRA_VTOL_TOGGLE (default: Left Alt) */
  KB_EXTRA_HYDRA_VTOL_UP,     /* KEY_HYDRA_VTOL_UP (default: Keypad 8) */
  KB_EXTRA_HYDRA_VTOL_DOWN,   /* KEY_HYDRA_VTOL_DOWN (default: Keypad 2) */
  KB_EXTRA_COUNT
} ControlsKbExtra;

void controls_init(so_module *mod);
void controls_load(const char *path);
void controls_write(const char *path);
int controls_get_mapping(int action);
int controls_get_kb_extra_scancode(ControlsKbExtra extra);
void controls_ensure_joystick_mappings(void *chid_joystick);
void controls_populate_pc_defaults(void *chid_keyboard);
void controls_apply_keyboard_bindings(void *chid_keyboard);
void controls_sync_from_keyboard(void *chid_keyboard);

#endif
