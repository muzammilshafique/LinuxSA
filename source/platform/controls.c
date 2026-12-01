/* controls.c -- controller remapping via controls.txt & native PC keyboard defaults
 *
 * Implements the upstream controls.txt parsing and CHIDJoystick::AddMapping
 * hooking, plus complete authentic PC GTA:SA keyboard/mouse defaults populated
 * directly into CHIDKeyboardPC without requiring any external controls file.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#include "controls.h"
#include "util.h"
#include "so_util.h"
#include "hooks.h"
#include "config.h"
#include "input_linux.h"
#include "arm64_tcg.h"

static int g_remap[256];
static int g_kb_extra[KB_EXTRA_COUNT];
static int g_kb_extra_from_file[KB_EXTRA_COUNT];
static uintptr_t s_orig_CHIDJoystick_AddMapping = 0;
static void *pfn_ReplaceMapping = NULL;
static void *pfn_AddMapping = NULL;

typedef struct {
  int oskey;      /* 0..99 keyboard OSKey, or 100 for mouse button */
  int action;     /* HIDMapping enum */
  int negate;     /* 1 = negative axis (-1.0), 0 = positive/digital */
  int mouse_btn;  /* -1 for keyboard; 0=LMB, 1=RMB, 2=MMB, 3=WheelUp, 4=WheelDown */
} PcDefaultMapping;

/* Complete authentic PC GTA:SA native keyboard & mouse mappings for CHIDKeyboardPC.
 * Matches every HIDMapping used by libGame.so v2.11.311 without needing controls.cfg. */
static const PcDefaultMapping s_pc_defaults[] = {
  /* [1] Pedestrian movement */
  { 29,  31, 1, -1 }, /* W -> PED_MOVE_Y (-) */
  { 43,  31, 0, -1 }, /* S -> PED_MOVE_Y (+) */
  { 42,  30, 1, -1 }, /* A -> PED_MOVE_X (-) */
  { 44,  30, 0, -1 }, /* D -> PED_MOVE_X (+) */
  { 54,   2, 0, -1 }, /* LShift -> SPRINT */
  { 65,   2, 0, -1 }, /* RShift -> SPRINT */
  { 68,   3, 0, -1 }, /* Space -> JUMP */
  { 57,   4, 0, -1 }, /* C -> CROUCH */
  { 45,   5, 0, -1 }, /* F -> ENTER_CAR */
  { 53,   5, 0, -1 }, /* Enter -> ENTER_CAR */

  /* [2] Combat, weapons, targeting & zoom */
  { 100,  1, 0,  0 }, /* LMB -> ATTACK */
  { 66,   1, 0, -1 }, /* LCtrl -> ATTACK */
  { 100, 36, 0,  1 }, /* RMB -> ENTER_AND_EXIT_TARGETING (Aim) */
  { 100, 16, 0,  3 }, /* WheelUp -> PREV_WEAPON */
  { 100, 15, 0,  4 }, /* WheelDown -> NEXT_WEAPON */
  { 28,  16, 0, -1 }, /* Q -> PREV_WEAPON */
  { 30,  15, 0, -1 }, /* E -> NEXT_WEAPON */
  { 62,  16, 0, -1 }, /* Comma -> PREV_WEAPON */
  { 63,  15, 0, -1 }, /* Period -> NEXT_WEAPON */
  { 100, 34, 0,  3 }, /* WheelUp -> WEAPON_ZOOM_IN */
  { 100, 35, 0,  4 }, /* WheelDown -> WEAPON_ZOOM_OUT */
  { 55,  34, 0, -1 }, /* Z -> WEAPON_ZOOM_IN */
  { 56,  35, 0, -1 }, /* X -> WEAPON_ZOOM_OUT */
  { 77,  34, 0, -1 }, /* PgUp -> WEAPON_ZOOM_IN */
  { 78,  35, 0, -1 }, /* PgDn -> WEAPON_ZOOM_OUT */
  { 27,  33, 0, -1 }, /* Tab -> SWAP_WEAPONS_AND_PURCHASE */
  { 30,  33, 0, -1 }, /* E -> SWAP_WEAPONS_AND_PURCHASE */
  { 53,  33, 0, -1 }, /* Enter -> SWAP_WEAPONS_AND_PURCHASE */
  { 68,  33, 0, -1 }, /* Space -> SWAP_WEAPONS_AND_PURCHASE */
  { 31,  52, 0, -1 }, /* R -> MAPPING_PHONE (answer cell phone) */
  { 27,  52, 0, -1 }, /* Tab -> MAPPING_PHONE (PC default) */

  /* [3] Vehicles (cars, bikes, boats) */
  { 29,   8, 0, -1 }, /* W -> ACCELERATE */
  { 43,   6, 0, -1 }, /* S -> BRAKE / REVERSE */
  { 42,  24, 1, -1 }, /* A -> VEHICLE_STEER_X (-) */
  { 44,  24, 0, -1 }, /* D -> VEHICLE_STEER_X (+) */
  { 42,  26, 0, -1 }, /* A -> VEHICLE_STEER_LEFT */
  { 44,  27, 0, -1 }, /* D -> VEHICLE_STEER_RIGHT */
  { 79,  25, 1, -1 }, /* Up -> VEHICLE_STEER_Y (-) / Pitch Down / Lean Fwd */
  { 80,  25, 0, -1 }, /* Down -> VEHICLE_STEER_Y (+) / Pitch Up / Lean Back */
  { 68,   7, 0, -1 }, /* Space -> HANDBRAKE */
  { 47,  11, 0, -1 }, /* H -> HORN */
  { 41,  11, 0, -1 }, /* CapsLock -> HORN */
  { 28,  19, 0, -1 }, /* Q -> VEHICLE_LOOK_LEFT */
  { 30,  20, 0, -1 }, /* E -> VEHICLE_LOOK_RIGHT */
  { 100, 21, 0,  2 }, /* MMB -> VEHICLE_LOOK_BACK */
  { 67,  21, 0, -1 }, /* LAlt -> VEHICLE_LOOK_BACK */
  { 100, 18, 0,  2 }, /* MMB -> PED_LOOK_BACK (LAlt reserved for on-foot Slow Walk) */
  { 17,  12, 0, -1 }, /* 3 -> RADIO_PREV_STATION */
  { 18,  13, 0, -1 }, /* 4 -> RADIO_NEXT_STATION */
  { 54,  53, 0, -1 }, /* LShift -> NITRO */
  { 100, 53, 0,  0 }, /* LMB -> NITRO */
  { 41,  32, 0, -1 }, /* CapsLock -> AUTO_HYDRAULICS */
  { 57,  32, 0, -1 }, /* C -> AUTO_HYDRAULICS */
  { 56,  85, 0, -1 }, /* X -> MAPPING_LOCK_HYDRAULICS */
  { 54,  85, 0, -1 }, /* LShift -> MAPPING_LOCK_HYDRAULICS */
  { 65,  85, 0, -1 }, /* RShift -> MAPPING_LOCK_HYDRAULICS */
  { 31,  37, 0, -1 }, /* R -> VEHICLE_BOMB */
  { 90,  38, 0, -1 }, /* Num4 -> TURRET_LEFT / Heli Yaw Left */
  { 28,  38, 0, -1 }, /* Q -> TURRET_LEFT / Heli Yaw Left */
  { 92,  39, 0, -1 }, /* Num6 -> TURRET_RIGHT / Heli Yaw Right */
  { 30,  39, 0, -1 }, /* E -> TURRET_RIGHT / Heli Yaw Right */
  { 66,  95, 0, -1 }, /* LCtrl -> MAPPING_BUNNY_HOP */

  /* [4] Aircraft, helicopters, Hydra VTOL & cranes (official CHID::CHID enum IDs) */
  { 29,  86, 0, -1 }, /* W -> MAPPING_FLIGHT_ASCEND (Heli / Jetpack Up) */
  { 54,  86, 0, -1 }, /* LShift -> MAPPING_FLIGHT_ASCEND */
  { 43,  87, 0, -1 }, /* S -> MAPPING_FLIGHT_DESCEND (Heli / Jetpack Down) */
  { 100, 88, 0,  0 }, /* LMB -> MAPPING_FLIGHT_PRIMARY_ATTACK (Plane MG / Hydra Flares) */
  { 30,  88, 0, -1 }, /* E -> MAPPING_FLIGHT_PRIMARY_ATTACK (Hydra Flares) */
  { 66,  89, 0, -1 }, /* LCtrl -> MAPPING_FLIGHT_SECONDARY_ATTACK (Hydra Missiles / Hunter Rockets) */
  { 68,  89, 0, -1 }, /* Space -> MAPPING_FLIGHT_SECONDARY_ATTACK (Hydra Missiles) */
  { 28,  89, 0, -1 }, /* Q -> MAPPING_FLIGHT_SECONDARY_ATTACK */
  { 81,  90, 0, -1 }, /* Left -> MAPPING_FLIGHT_ALT_LEFT */
  { 82,  91, 0, -1 }, /* Right -> MAPPING_FLIGHT_ALT_RIGHT */
  { 79,  92, 0, -1 }, /* Up -> MAPPING_FLIGHT_ALT_UP */
  { 80,  93, 0, -1 }, /* Down -> MAPPING_FLIGHT_ALT_DOWN */
  { 16, 102, 0, -1 }, /* 2 -> HID_MAPPING_TOGGLE_LANDING_GEAR */
  { 46, 102, 0, -1 }, /* G -> HID_MAPPING_TOGGLE_LANDING_GEAR */
  { 57,  54, 0, -1 }, /* C -> MAPPING_CRANE_UP */
  { 55,  55, 0, -1 }, /* Z -> MAPPING_CRANE_DOWN */
  { 56,  50, 0, -1 }, /* X -> MAPPING_DROP_CRANE */
  { 30,  51, 0, -1 }, /* E -> MAPPING_DROP_ITEM */
  { 57,  83, 0, -1 }, /* C -> MAPPING_HELICOPTER_MAGNET_UP */
  { 55,  84, 0, -1 }, /* Z -> MAPPING_HELICOPTER_MAGNET_DOWN */
  { 42, 100, 0, -1 }, /* A -> HID_MAPPING_TAKE_COVER_LEFT */
  { 44, 101, 0, -1 }, /* D -> HID_MAPPING_TAKE_COVER_RIGHT */

  /* [5] Camera & HUD */
  { 58,   9, 0, -1 }, /* V -> CAMERA_CLOSER (cycle camera mode) */
  { 77,   9, 0, -1 }, /* PgUp -> CAMERA_CLOSER */
  { 78,  10, 0, -1 }, /* PgDn -> CAMERA_FARTHER */
  { 27,  14, 0, -1 }, /* Tab -> VITAL_STATS */
  { 61,  17, 0, -1 }, /* M -> RADAR / MAP */

  /* [6] Missions, conversations, gangs, minigames & cutscenes */
  { 16,  22, 0, -1 }, /* 2 -> MISSION_START_AND_CANCEL */
  { 31,  22, 0, -1 }, /* R -> MISSION_START_AND_CANCEL */
  { 16,  23, 0, -1 }, /* 2 -> MISSION_START_AND_CANCEL_VIGILANTE */
  { 31,  23, 0, -1 }, /* R -> MISSION_START_AND_CANCEL_VIGILANTE */
  { 30,  40, 0, -1 }, /* E -> MAPPING_MAGNET */
  { 68,  41, 0, -1 }, /* Space -> SKIP_CUTSCENE */
  { 53,  41, 0, -1 }, /* Enter -> SKIP_CUTSCENE */
  { 33,  42, 0, -1 }, /* Y -> CONVERSATION_YES / GANG_RECRUIT */
  { 60,  43, 0, -1 }, /* N -> CONVERSATION_NO / GANG_IGNORE */
  { 46,  44, 0, -1 }, /* G -> GANG_FOLLOW */
  { 47,  45, 0, -1 }, /* H -> GANG_HOLD_POSITION */
  { 79,  46, 0, -1 }, /* Up -> RHYTHM_UP */
  { 80,  47, 0, -1 }, /* Down -> RHYTHM_DOWN */
  { 81,  48, 0, -1 }, /* Left -> RHYTHM_LEFT */
  { 82,  49, 0, -1 }, /* Right -> RHYTHM_RIGHT */
  { 53,  56, 0, -1 }, /* Enter -> MAPPING_ACCEPT */
  { 68,  56, 0, -1 }, /* Space -> MAPPING_ACCEPT */
  { 0,   57, 0, -1 }, /* Esc -> MAPPING_CANCEL */
  { 26,  57, 0, -1 }, /* Backspace -> MAPPING_CANCEL */
  { 31,  58, 0, -1 }, /* R -> MAPPING_GRAB */
  { 30,  58, 0, -1 }, /* E -> MAPPING_GRAB */
  { 31,  59, 0, -1 }, /* R -> MAPPING_STINGER */
  { 30,  71, 0, -1 }, /* E -> MAPPING_GYM_ACTION */
  { 68,  71, 0, -1 }, /* Space -> MAPPING_GYM_ACTION */
  { 55,  72, 0, -1 }, /* Z -> MAPPING_GYM_EASIER_LEVEL */
  { 57,  73, 0, -1 }, /* C -> MAPPING_GYM_HARDER_LEVEL */
  { 29,  74, 0, -1 }, /* W -> BLACKJACK_SPLIT */
  { 44,  75, 0, -1 }, /* D -> BLACKJACK_DOUBLE */
  { 42,  76, 0, -1 }, /* A -> BLACKJACK_HIT */
  { 43,  77, 0, -1 }, /* S -> BLACKJACK_STAND */
  { 57,  78, 0, -1 }, /* C -> MAPPING_PLACE_BET */
  { 55,  79, 0, -1 }, /* Z -> MAPPING_REMOVE_BET */
  { 100, 94, 0,  0 }, /* LMB -> MAPPING_BASKETBALL_SHOOT */
  { 68,  94, 0, -1 }, /* Space -> MAPPING_BASKETBALL_SHOOT */
  { 31, 103, 0, -1 }, /* R -> HID_MAPPING_KISS */
  { 30, 103, 0, -1 }, /* E -> HID_MAPPING_KISS */
  { 79, 104, 0, -1 }, /* Up -> MAPPING_DANCING_UP */
  { 29, 104, 0, -1 }, /* W -> MAPPING_DANCING_UP */
  { 80, 105, 0, -1 }, /* Down -> MAPPING_DANCING_DOWN */
  { 43, 105, 0, -1 }, /* S -> MAPPING_DANCING_DOWN */
  { 81, 106, 0, -1 }, /* Left -> MAPPING_DANCING_LEFT */
  { 42, 106, 0, -1 }, /* A -> MAPPING_DANCING_LEFT */
  { 82, 107, 0, -1 }, /* Right -> MAPPING_DANCING_RIGHT */
  { 44, 107, 0, -1 }, /* D -> MAPPING_DANCING_RIGHT */

  /* [7] Menu & shop navigation */
  { 80,  60, 0, -1 }, /* Down -> MENU_DOWN */
  { 43,  60, 0, -1 }, /* S -> MENU_DOWN */
  { 79,  61, 0, -1 }, /* Up -> MENU_UP */
  { 29,  61, 0, -1 }, /* W -> MENU_UP */
  { 81,  62, 0, -1 }, /* Left -> MENU_LEFT */
  { 42,  62, 0, -1 }, /* A -> MENU_LEFT */
  { 82,  63, 0, -1 }, /* Right -> MENU_RIGHT */
  { 44,  63, 0, -1 }, /* D -> MENU_RIGHT */
  { 53,  64, 0, -1 }, /* Enter -> MENU_ACCEPT */
  { 68,  64, 0, -1 }, /* Space -> MENU_ACCEPT */
  { 0,   65, 0, -1 }, /* Esc -> MENU_BACK */
  { 26,  65, 0, -1 }, /* Backspace -> MENU_BACK */
};

typedef struct {
  ConfigBinding bind;
  int action;
  int negate;
} ActionBindingMap;

static const ActionBindingMap s_action_maps[] = {
  { CONFIG_BIND_MOVE_UP,      31, 1 },
  { CONFIG_BIND_MOVE_UP,       8, 0 },
  { CONFIG_BIND_MOVE_DOWN,    31, 0 },
  { CONFIG_BIND_MOVE_DOWN,     6, 0 },
  { CONFIG_BIND_MOVE_LEFT,    30, 1 },
  { CONFIG_BIND_MOVE_LEFT,    24, 1 },
  { CONFIG_BIND_MOVE_RIGHT,   30, 0 },
  { CONFIG_BIND_MOVE_RIGHT,   24, 0 },
  { CONFIG_BIND_CROUCH,        4, 0 },
  { CONFIG_BIND_JUMP,          3, 0 },
  { CONFIG_BIND_JUMP,          7, 0 },
  { CONFIG_BIND_SPRINT,        2, 0 },
  { CONFIG_BIND_VEHICLE,       5, 0 },
  { CONFIG_BIND_HORN,         11, 0 },
  { CONFIG_BIND_MISSION,      22, 0 },
  { CONFIG_BIND_MISSION,      23, 0 },
  { CONFIG_BIND_NITRO,        53, 0 },
  { CONFIG_BIND_HYDRAULICS,   85, 0 },
  { CONFIG_BIND_CAMERA,        9, 0 },
  { CONFIG_BIND_RELOAD,       52, 0 },
  { CONFIG_BIND_MENU_UP,      61, 0 },
  { CONFIG_BIND_MENU_DOWN,    60, 0 },
  { CONFIG_BIND_MENU_LEFT,    62, 0 },
  { CONFIG_BIND_MENU_RIGHT,   63, 0 },
  { CONFIG_BIND_MENU_ACCEPT,  64, 0 },
  { CONFIG_BIND_MENU_BACK,    65, 0 },
  { CONFIG_BIND_YES,          42, 0 },
  { CONFIG_BIND_NO,           43, 0 },
  { CONFIG_BIND_FIRE,          1, 0 },
  { CONFIG_BIND_AIM,          36, 0 },
};

static const struct { const char *n; int v; } remap_actions[] = {
  {"MAPPING_ATTACK", 1},
  {"MAPPING_SPRINT", 2},
  {"MAPPING_JUMP", 3},
  {"MAPPING_CROUCH", 4},
  {"MAPPING_ENTER_CAR", 5},
  {"MAPPING_BRAKE", 6},
  {"MAPPING_HANDBRAKE", 7},
  {"MAPPING_ACCELERATE", 8},
  {"MAPPING_CAMERA_CLOSER", 9},
  {"MAPPING_CAMERA_FARTHER", 10},
  {"MAPPING_HORN", 11},
  {"MAPPING_RADIO_PREV_STATION", 12},
  {"MAPPING_RADIO_NEXT_STATION", 13},
  {"MAPPING_VITAL_STATS", 14},
  {"MAPPING_NEXT_WEAPON", 15},
  {"MAPPING_PREV_WEAPON", 16},
  {"MAPPING_RADAR", 17},
  {"MAPPING_PED_LOOK_BACK", 18},
  {"MAPPING_VEHICLE_LOOK_LEFT", 19},
  {"MAPPING_VEHICLE_LOOK_RIGHT", 20},
  {"MAPPING_VEHICLE_LOOK_BACK", 21},
  {"MAPPING_MISSION_START_AND_CANCEL", 22},
  {"MAPPING_MISSION_START_AND_CANCEL_VIGILANTE", 23},
  {"MAPPING_VEHICLE_STEER_X", 24},
  {"MAPPING_VEHICLE_STEER_Y", 25},
  {"MAPPING_AUTO_HYDRAULICS", 32},
  {"MAPPING_SWAP_WEAPONS_AND_PURCHASE", 33},
  {"MAPPING_WEAPON_ZOOM_IN", 34},
  {"MAPPING_WEAPON_ZOOM_OUT", 35},
  {"MAPPING_ENTER_AND_EXIT_TARGETING", 36},
  {"MAPPING_VEHICLE_BOMB", 37},
  {"MAPPING_TURRET_LEFT", 38},
  {"MAPPING_TURRET_RIGHT", 39},
  {"MAPPING_VEHICLE_LOOK_BEHIND", 21},
  {"MAPPING_SKIP_CUTSCENE", 41},
  {"MAPPING_CONVERSATION_YES", 42},
  {"MAPPING_CONVERSATION_NO", 43},
  {"MAPPING_ACCEPT", 56},
  {"MAPPING_CANCEL", 57},
  {"MAPPING_LOCK_HYDRAULICS", 85},
  {"MAPPING_FLIGHT_ASCEND", 86},
  {"MAPPING_FLIGHT_DESCEND", 87},
  {"MAPPING_FLIGHT_PRIMARY_ATTACK", 88},
  {"MAPPING_FLIGHT_SECONDARY_ATTACK", 89},
  {"MAPPING_BUNNY_HOP", 95},
  {"MAPPING_TOGGLE_LANDING_GEAR", 102},
  {"MAPPING_HYDRA_VTOL", MAPPING_CUSTOM_HYDRA_VTOL},
  {"MAPPING_HYDRA_VTOL_UP", MAPPING_CUSTOM_HYDRA_VTOL_UP},
  {"MAPPING_HYDRA_VTOL_DOWN", MAPPING_CUSTOM_HYDRA_VTOL_DOWN},
  {"MAPPING_VEHICLE_FIRE", MAPPING_CUSTOM_VEHICLE_FIRE},
  {"MAPPING_BIKE_PEDAL", MAPPING_CUSTOM_BIKE_PEDAL},
};

static const struct { const char *n; int v; } remap_buttons[] = {
  {"BUTTON_UNUSED", -1},
  {"UNUSED", -1},
  {"BUTTON_CROSS", 0},
  {"BUTTON_CIRCLE", 1},
  {"BUTTON_SQUARE", 2},
  {"BUTTON_TRIANGLE", 3},
  {"BUTTON_A", 0},
  {"BUTTON_B", 1},
  {"BUTTON_X", 2},
  {"BUTTON_Y", 3},
  {"BUTTON_START", 4},
  {"BUTTON_SELECT", 15},
  {"BUTTON_BACK", 15},
  {"BUTTON_L1", 6},
  {"BUTTON_R1", 7},
  {"BUTTON_LB", 6},
  {"BUTTON_RB", 7},
  {"DPAD_UP", 8},
  {"DPAD_DOWN", 9},
  {"DPAD_LEFT", 10},
  {"DPAD_RIGHT", 11},
  {"BUTTON_L3", 12},
  {"BUTTON_LS", 12},
  {"BUTTON_R3", 13},
  {"BUTTON_RS", 13},
  {"BUTTON_L2", 68},
  {"BUTTON_R2", 69},
  {"BUTTON_LT", 68},
  {"BUTTON_RT", 69},
};

static const struct { const char *n; ControlsKbExtra id; int def_sc; } kb_extra_defs[KB_EXTRA_COUNT] = {
  {"KEY_WALK",              KB_EXTRA_WALK,              SDL_SCANCODE_LALT},
  {"KEY_HYDRA_VTOL_TOGGLE", KB_EXTRA_HYDRA_VTOL_TOGGLE, SDL_SCANCODE_LALT},
  {"KEY_HYDRA_VTOL_UP",     KB_EXTRA_HYDRA_VTOL_UP,     SDL_SCANCODE_KP_8},
  {"KEY_HYDRA_VTOL_DOWN",   KB_EXTRA_HYDRA_VTOL_DOWN,   SDL_SCANCODE_KP_2},
};

static int parse_kb_extra_scancode(const char *val) {
  if (!val || !*val) return REMAP_UNSET;
  if (!strcasecmp(val, "KEY_UNUSED") || !strcasecmp(val, "UNUSED") ||
      !strcasecmp(val, "NONE")) {
    return REMAP_UNUSED;
  }
  if (!strcasecmp(val, "LAlt") || !strcasecmp(val, "LeftAlt")) return SDL_SCANCODE_LALT;
  if (!strcasecmp(val, "RAlt") || !strcasecmp(val, "RightAlt")) return SDL_SCANCODE_RALT;
  if (!strcasecmp(val, "LCtrl") || !strcasecmp(val, "LeftCtrl")) return SDL_SCANCODE_LCTRL;
  if (!strcasecmp(val, "RCtrl") || !strcasecmp(val, "RightCtrl")) return SDL_SCANCODE_RCTRL;
  if (!strcasecmp(val, "LShift") || !strcasecmp(val, "LeftShift")) return SDL_SCANCODE_LSHIFT;
  if (!strcasecmp(val, "RShift") || !strcasecmp(val, "RightShift")) return SDL_SCANCODE_RSHIFT;
  if (!strcasecmp(val, "Num8") || !strcasecmp(val, "Num 8") || !strcasecmp(val, "KP_8")) return SDL_SCANCODE_KP_8;
  if (!strcasecmp(val, "Num2") || !strcasecmp(val, "Num 2") || !strcasecmp(val, "KP_2")) return SDL_SCANCODE_KP_2;
  if (!strcasecmp(val, "Num9") || !strcasecmp(val, "Num 9") || !strcasecmp(val, "KP_9")) return SDL_SCANCODE_KP_9;
  if (!strcasecmp(val, "Num4") || !strcasecmp(val, "Num 4") || !strcasecmp(val, "KP_4")) return SDL_SCANCODE_KP_4;
  if (!strcasecmp(val, "Num6") || !strcasecmp(val, "Num 6") || !strcasecmp(val, "KP_6")) return SDL_SCANCODE_KP_6;
  if (!strcasecmp(val, "Enter")) return SDL_SCANCODE_RETURN;
  SDL_Scancode sc = SDL_GetScancodeFromName(val);
  if (sc != SDL_SCANCODE_UNKNOWN) return (int)sc;
  return REMAP_UNSET;
}

static void controls_defaults(void) {
  for (int i = 0; i < 256; i++) g_remap[i] = REMAP_UNSET;
  for (int i = 0; i < KB_EXTRA_COUNT; i++) {
    g_kb_extra[kb_extra_defs[i].id] = kb_extra_defs[i].def_sc;
    g_kb_extra_from_file[kb_extra_defs[i].id] = 0;
  }
  g_remap[1]  = 1;   // ATTACK       -> CIRCLE / B
  g_remap[2]  = 0;   // SPRINT       -> CROSS / A
  g_remap[3]  = 2;   // JUMP         -> SQUARE / X
  g_remap[4]  = 12;  // CROUCH       -> L3
  g_remap[5]  = 3;   // ENTER_CAR    -> TRIANGLE / Y
  g_remap[6]  = 68;  // BRAKE        -> L2 / LT
  g_remap[7]  = 2;   // HANDBRAKE    -> SQUARE / X
  g_remap[8]  = 69;  // ACCELERATE   -> R2 / RT
  g_remap[9]  = 5;   // CAMERA_CLOSER-> SELECT / BACK
  g_remap[10] = 5;   // CAMERA_FARTHER-> SELECT / BACK
  g_remap[11] = 12;  // HORN         -> L3
  g_remap[12] = 8;   // RADIO_PREV   -> DPAD_UP
  g_remap[13] = 9;   // RADIO_NEXT   -> DPAD_DOWN
  g_remap[14] = 8;   // VITAL_STATS  -> DPAD_UP
  g_remap[15] = 69;  // NEXT_WEAPON  -> R2 / RT
  g_remap[16] = 68;  // PREV_WEAPON  -> L2 / LT
  g_remap[17] = 4;   // RADAR        -> START
  g_remap[18] = 13;  // PED_LOOK_BACK-> R3
  g_remap[19] = 6;   // VEH_LOOK_LEFT-> L1 / LB
  g_remap[20] = 7;   // VEH_LOOK_RIGHT-> R1 / RB
  g_remap[22] = 3;   // MISSION      -> TRIANGLE / Y
  g_remap[23] = 13;  // VIGILANTE    -> R3
  g_remap[33] = 6;   // SWAP_WEAPONS -> L1 / LB
  g_remap[34] = 2;   // WEAPON_ZOOM_IN-> SQUARE / X
  g_remap[35] = 0;   // WEAPON_ZOOM_OUT-> CROSS / A
  g_remap[36] = 7;   // TARGETING    -> R1 / RB
  g_remap[37] = 10;  // VEHICLE_BOMB -> DPAD_LEFT
  g_remap[38] = 6;   // TURRET_LEFT  -> L1 / LB
  g_remap[39] = 7;   // TURRET_RIGHT -> R1 / RB
  /* Overhauled PlayStation-style gamepad defaults:
   * - On foot: L2=Aim (36), R2=Shoot (1), Cross=Sprint (2), Square=Jump (3),
   *            D-Pad L/R=Weapons (16/15), L3=Crouch (4), R3=Look Back (18)
   * - Vehicle: R2=Gas (8), L2=Brake/Reverse (6), Cross=Handbrake (7),
   *            Circle=Vehicle Shoot (129) / Missiles (89) / Bomb (37),
   *            Square=Plane MG & Jet Flares (88), L1/R1=Look L/R (19/20) &
   *            Aircraft Yaw (38/39), L1+R1=Look Behind (21 unused),
   *            D-Pad L/R=Radio (12/13), L3=Horn (11) / Gear (102),
   *            R3=Vigilante (23) / Hydraulics (85) / Hydra VTOL (128)
   * - Shared:  Select=Camera (9/10), D-Pad Up/Down=Replies (42/43) & Zoom (34/35),
   *            Circle=Vital Stats (14, on-foot only via hook) */
  g_remap[1]   = 69;  /* MAPPING_ATTACK -> R2 */
  g_remap[2]   = 0;   /* MAPPING_SPRINT -> CROSS */
  g_remap[3]   = 2;   /* MAPPING_JUMP -> SQUARE */
  g_remap[4]   = 12;  /* MAPPING_CROUCH -> L3 */
  g_remap[5]   = 3;   /* MAPPING_ENTER_CAR -> TRIANGLE */
  g_remap[36]  = 68;  /* MAPPING_ENTER_AND_EXIT_TARGETING -> L2 */
  g_remap[6]   = 68;  /* MAPPING_BRAKE -> L2 */
  g_remap[8]   = 69;  /* MAPPING_ACCELERATE -> R2 */
  g_remap[7]   = 0;   /* MAPPING_HANDBRAKE -> CROSS */
  g_remap[9]   = 15;  /* MAPPING_CAMERA_CLOSER -> SELECT */
  g_remap[10]  = 15;  /* MAPPING_CAMERA_FARTHER -> SELECT */
  g_remap[11]  = 12;  /* MAPPING_HORN -> L3 */
  g_remap[12]  = 10;  /* MAPPING_RADIO_PREV_STATION -> DPAD_LEFT */
  g_remap[13]  = 11;  /* MAPPING_RADIO_NEXT_STATION -> DPAD_RIGHT */
  g_remap[14]  = 1;   /* MAPPING_VITAL_STATS -> CIRCLE */
  g_remap[15]  = 11;  /* MAPPING_NEXT_WEAPON -> DPAD_RIGHT */
  g_remap[16]  = 10;  /* MAPPING_PREV_WEAPON -> DPAD_LEFT */
  g_remap[18]  = 13;  /* MAPPING_PED_LOOK_BACK -> R3 */
  g_remap[19]  = 6;   /* MAPPING_VEHICLE_LOOK_LEFT -> L1 */
  g_remap[20]  = 7;   /* MAPPING_VEHICLE_LOOK_RIGHT -> R1 */
  g_remap[21]  = -1;  /* MAPPING_VEHICLE_LOOK_BEHIND -> BUTTON_UNUSED (L1+R1 chord) */
  g_remap[23]  = 13;  /* MAPPING_VIGILANTE -> R3 */
  g_remap[34]  = 8;   /* MAPPING_WEAPON_ZOOM_IN -> DPAD_UP */
  g_remap[35]  = 9;   /* MAPPING_WEAPON_ZOOM_OUT -> DPAD_DOWN */
  g_remap[37]  = 1;   /* MAPPING_VEHICLE_BOMB -> CIRCLE */
  g_remap[38]  = 6;   /* MAPPING_TURRET_LEFT -> L1 */
  g_remap[39]  = 7;   /* MAPPING_TURRET_RIGHT -> R1 */
  g_remap[42]  = 8;   /* MAPPING_CONVERSATION_YES -> DPAD_UP */
  g_remap[43]  = 9;   /* MAPPING_CONVERSATION_NO -> DPAD_DOWN */
  g_remap[85]  = 13;  /* MAPPING_LOCK_HYDRAULICS -> R3 */
  g_remap[88]  = 2;   /* MAPPING_FLIGHT_PRIMARY_ATTACK (Flares/MG) -> SQUARE */
  g_remap[89]  = 1;   /* MAPPING_FLIGHT_SECONDARY_ATTACK (Missiles) -> CIRCLE */
  g_remap[95]  = 6;   /* MAPPING_BUNNY_HOP -> L1 */
  g_remap[102] = 12;  /* MAPPING_TOGGLE_LANDING_GEAR -> L3 */
  g_remap[128] = 13;  /* MAPPING_HYDRA_VTOL -> R3 */
  g_remap[129] = 1;   /* MAPPING_VEHICLE_FIRE -> CIRCLE */
  g_remap[130] = 8;   /* MAPPING_HYDRA_VTOL_UP (Tilt Forward / Jet) -> DPAD_UP */
  g_remap[131] = 9;   /* MAPPING_HYDRA_VTOL_DOWN (Tilt Downward / Hover) -> DPAD_DOWN */
  g_remap[132] = 0;   /* MAPPING_BIKE_PEDAL (Bicycle Pedal / Tap-to-Sprint) -> CROSS */
}

int controls_get_mapping(int action) {
  if (action >= 0 && action < 256)
    return g_remap[action];
  return REMAP_UNSET;
}

int controls_get_kb_extra_scancode(ControlsKbExtra extra) {
  if ((int)extra < 0 || extra >= KB_EXTRA_COUNT)
    return REMAP_UNUSED;
  if (extra == KB_EXTRA_WALK && !g_kb_extra_from_file[KB_EXTRA_WALK] &&
      config.bindings.scancode[CONFIG_BIND_WALK] > 0 &&
      config.bindings.scancode[CONFIG_BIND_WALK] != SDL_SCANCODE_LALT) {
    /* Respect legacy settings.conf bind_walk override when KEY_WALK wasn't set in controls.txt. */
    return config.bindings.scancode[CONFIG_BIND_WALK];
  }
  return g_kb_extra[extra];
}

void controls_write(const char *path) {
  FILE *f = fopen(path, "w");
  if (!f) return;
  fputs("# GTA:SA Linux unified controls -- Gamepad remaps & port-exclusive Keyboard keys.\n"
        "# Standard keyboard/mouse controls are configured in-game via Options -> Redefine Controls.\n"
        "# Format: MAPPING_ACTION BUTTON_NAME  (or MAPPING_ACTION = BUTTON_NAME)\n"
        "#         KEY_ACTION     KEY_NAME     (e.g. Left Alt, Keypad 8, Keypad 2, KEY_UNUSED)\n"
        "# Gamepad buttons: BUTTON_CROSS/A, BUTTON_CIRCLE/B, BUTTON_SQUARE/X, BUTTON_TRIANGLE/Y,\n"
        "#                  BUTTON_START, BUTTON_SELECT/BACK, BUTTON_L1/LB, BUTTON_R1/RB,\n"
        "#                  DPAD_UP, DPAD_DOWN, DPAD_LEFT, DPAD_RIGHT, BUTTON_L3, BUTTON_R3,\n"
        "#                  BUTTON_L2/LT, BUTTON_R2/RT, BUTTON_UNUSED.\n"
        "# Edit a line to remap; delete it to use built-in default.\n\n"
        "# [Gamepad Controls]\n",
        f);
  for (unsigned i = 0; i < sizeof(remap_actions) / sizeof(*remap_actions); i++) {
    int bv = g_remap[remap_actions[i].v];
    if (bv == REMAP_UNSET) continue;
    const char *bn = NULL;
    for (unsigned j = 0; j < sizeof(remap_buttons) / sizeof(*remap_buttons); j++) {
      if (remap_buttons[j].v == bv) { bn = remap_buttons[j].n; break; }
    }
    if (bn)
      fprintf(f, "%-40s %s\n", remap_actions[i].n, bn);
  }
  fputs("\n# [Keyboard Extras -- controls not in the in-game Redefine Controls menu]\n", f);
  for (unsigned i = 0; i < KB_EXTRA_COUNT; i++) {
    int sc = g_kb_extra[kb_extra_defs[i].id];
    const char *kn = (sc < 0) ? "KEY_UNUSED" : SDL_GetScancodeName((SDL_Scancode)sc);
    if (!kn || !*kn) kn = "KEY_UNUSED";
    fprintf(f, "%-40s %s\n", kb_extra_defs[i].n, kn);
  }
  fclose(f);
}

void controls_load(const char *path) {
  controls_defaults();
  FILE *f = fopen(path, "r");
  if (!f) {
    controls_write(path);
    return;
  }
  char line[256], a[64], b[64];
  while (fgets(line, sizeof(line), f)) {
    /* Strip inline comments ('#' or ';') and trailing whitespace. */
    for (char *p = line; *p; p++) {
      if (*p == '#' || *p == ';') { *p = '\0'; break; }
    }
    char *s = line;
    while (*s && isspace((unsigned char)*s)) s++;
    if (!*s) continue;

    /* Extract key token (up to whitespace or '='). */
    size_t ai = 0;
    while (*s && !isspace((unsigned char)*s) && *s != '=' && ai + 1 < sizeof(a)) {
      a[ai++] = *s++;
    }
    a[ai] = '\0';
    while (*s && (isspace((unsigned char)*s) || *s == '=')) s++;
    if (!*s) continue;

    /* Trim trailing whitespace from the remainder (supports multi-word SDL key names like "Left Alt"). */
    char *end = s + strlen(s);
    while (end > s && isspace((unsigned char)end[-1])) *--end = '\0';
    if (!*s) continue;

    /* Check port-exclusive Keyboard Extras first (KEY_*). */
    int matched_kb = 0;
    for (unsigned i = 0; i < KB_EXTRA_COUNT; i++) {
      if (!strcasecmp(a, kb_extra_defs[i].n)) {
        int sc = parse_kb_extra_scancode(s);
        if (sc != REMAP_UNSET) {
          g_kb_extra[kb_extra_defs[i].id] = sc;
          g_kb_extra_from_file[kb_extra_defs[i].id] = 1;
        }
        matched_kb = 1;
        break;
      }
    }
    if (matched_kb) continue;

    /* Standard Gamepad MAPPING_* line: single button token. */
    b[0] = '\0';
    if (sscanf(s, "%63s", b) != 1) continue;
    int mv = -1, bv = REMAP_UNSET;
    for (unsigned i = 0; i < sizeof(remap_actions)/sizeof(*remap_actions); i++) {
      if (!strcasecmp(a, remap_actions[i].n)) { mv = remap_actions[i].v; break; }
    }
    for (unsigned i = 0; i < sizeof(remap_buttons)/sizeof(*remap_buttons); i++) {
      if (!strcasecmp(b, remap_buttons[i].n)) { bv = remap_buttons[i].v; break; }
    }
    if (mv >= 0 && mv < 256 && bv != REMAP_UNSET)
      g_remap[mv] = bv;
  }
  fclose(f);
}

static void CHIDJoystick__AddMapping(void *self, int buttonId, int action) {
  if (action >= 0 && action < 256 && g_remap[action] != REMAP_UNSET) {
    if (g_remap[action] < 0) return; /* BUTTON_UNUSED: omit without indexing LIB_GamepadState(-1) */
    buttonId = g_remap[action];
  }
  if (s_orig_CHIDJoystick_AddMapping) {
    arm64_tcg_call(s_orig_CHIDJoystick_AddMapping, 3, (uint64_t)self, (uint64_t)buttonId, (uint64_t)action);
  }
}

void controls_ensure_joystick_mappings(void *chid_joystick) {
  if (!chid_joystick || !s_orig_CHIDJoystick_AddMapping) return;
  uint8_t *obj = (uint8_t *)chid_joystick;
  int32_t count = *(int32_t *)(obj + 0x0c);
  uint8_t *entries = *(uint8_t **)(obj + 0x10);
  if (count < 0 || count > 512) return;

  for (int action = 0; action < 128; action++) {
    int want_btn = g_remap[action];
    if (want_btn < 0) continue;
    int found = 0;
    if (entries) {
      for (int i = 0; i < count; i++) {
        int32_t entry_action = *(int32_t *)(entries + (size_t)i * 20 + 4);
        if (entry_action == action) {
          found = 1;
          break;
        }
      }
    }
    if (!found) {
      arm64_tcg_call(s_orig_CHIDJoystick_AddMapping, 3,
                     (uint64_t)(uintptr_t)chid_joystick,
                     (uint64_t)(int64_t)want_btn,
                     (uint64_t)(int64_t)action);
      count = *(int32_t *)(obj + 0x0c);
      entries = *(uint8_t **)(obj + 0x10);
      if (count < 0 || count > 512) break;
    }
  }
}

void controls_populate_pc_defaults(void *chid_keyboard) {
  if (!chid_keyboard || !pfn_AddMapping) return;

  /* Reset existing mapping count (offset +0x0c in CHIDKeyboard) just like stock DoDefaultMappings. */
  *(int *)((char *)chid_keyboard + 12) = 0;

  for (size_t i = 0; i < sizeof(s_pc_defaults) / sizeof(s_pc_defaults[0]); i++) {
    const PcDefaultMapping *m = &s_pc_defaults[i];
    arm64_tcg_call((uintptr_t)pfn_AddMapping, 5,
                   (uint64_t)chid_keyboard,
                   (uint64_t)(uint32_t)m->oskey,
                   (uint64_t)(uint32_t)m->action,
                   (uint64_t)(uint32_t)m->negate,
                   (uint64_t)(int64_t)m->mouse_btn);
  }
  debugPrintf("controls: populated %zu native PC keyboard/mouse default mappings\n",
              sizeof(s_pc_defaults) / sizeof(s_pc_defaults[0]));
}

void controls_apply_keyboard_bindings(void *chid_keyboard) {
  if (!chid_keyboard || !pfn_ReplaceMapping) return;

  int count = *(int *)((char *)chid_keyboard + 12);
  char *arr = *(char **)((char *)chid_keyboard + 16);

  for (size_t m = 0; m < sizeof(s_action_maps) / sizeof(s_action_maps[0]); m++) {
    ConfigBinding b = s_action_maps[m].bind;
    int action = s_action_maps[m].action;
    int neg = s_action_maps[m].negate;
    int mouse_btn = config.bindings.mouse_button[b];
    int sc = config.bindings.scancode[b];

    int oskey = -1;
    int mb = -1;

    if (mouse_btn > 0 && (b == CONFIG_BIND_FIRE || b == CONFIG_BIND_AIM ||
                          b == CONFIG_BIND_PREV_WEAPON || b == CONFIG_BIND_NEXT_WEAPON)) {
      mb = (mouse_btn == 1) ? 0 : ((mouse_btn == 3) ? 1 : ((mouse_btn == 2) ? 2 : -1));
      if (mb >= 0) oskey = 100;
    } else if (sc > 0) {
      oskey = linux_input_scancode_to_oskey((SDL_Scancode)sc);
    }

    if (oskey < 0 && mb < 0) continue;

    char *first_match = NULL;
    if (count > 0 && arr) {
      for (int i = 0; i < count; i++) {
        char *e = arr + i * 20;
        int act = *(int *)(e + 4);
        int entry_neg = *(uint8_t *)(e + 8);
        if (act == action && entry_neg == neg) {
          first_match = e;
          break;
        }
      }
    }

    if (first_match) {
      /* Update ONLY the primary (first) matching mapping in-place so secondary PC
       * defaults (Enter for enter-car, RShift for sprint, LCtrl for attack,
       * Backspace for menu-back, W/A/S/D for menu navigation) are preserved!
       * Stock CHIDKeyboard::ReplaceMapping overwrites ALL matching entries. */
      *(int32_t *)(first_match + 0) = oskey;
      *(int32_t *)(first_match + 12) = mb;
    } else if (pfn_AddMapping) {
      arm64_tcg_call((uintptr_t)pfn_AddMapping, 5,
                     (uint64_t)chid_keyboard,
                     (uint64_t)(uint32_t)oskey,
                     (uint64_t)(uint32_t)action,
                     (uint64_t)(uint32_t)neg,
                     (uint64_t)(int64_t)mb);
      count = *(int *)((char *)chid_keyboard + 12);
      arr = *(char **)((char *)chid_keyboard + 16);
    }
  }
  debugPrintf("controls: layered settings.conf keyboard/mouse bindings onto CHIDKeyboardPC\n");
}

void controls_sync_from_keyboard(void *chid_keyboard) {
  if (!chid_keyboard) return;
  int cnt = *(int *)((char *)chid_keyboard + 12);
  char *arr = *(char **)((char *)chid_keyboard + 16);
  if (cnt <= 0 || !arr) return;

  /* Mirror controls_apply_keyboard_bindings(): sync ONLY the primary (first)
   * matching entry for each ConfigBinding so secondary PC defaults (W/A/S/D
   * menu nav, Space/Backspace menu accept/back, RShift sprint, Return enter-car,
   * LCtrl fire) never overwrite the primary bindings (Arrow keys, Enter, Esc,
   * LShift, F, LMB) in settings.conf! */
  bool seen[CONFIG_BIND_COUNT];
  memset(seen, 0, sizeof(seen));
  bool changed = false;
  for (int i = 0; i < cnt; i++) {
    char *e = arr + i * 20;
    int key = *(int *)(e + 0);
    int action = *(int *)(e + 4);
    int neg = *(uint8_t *)(e + 8);
    int mouseBtn = *(int *)(e + 12);

    for (size_t m = 0; m < sizeof(s_action_maps) / sizeof(s_action_maps[0]); m++) {
      if (s_action_maps[m].action == action && s_action_maps[m].negate == neg) {
        ConfigBinding bind = s_action_maps[m].bind;
        if (seen[bind]) continue;
        if (mouseBtn >= 0 && (bind == CONFIG_BIND_FIRE || bind == CONFIG_BIND_AIM ||
                              bind == CONFIG_BIND_PREV_WEAPON || bind == CONFIG_BIND_NEXT_WEAPON)) {
          int sdl_btn = (mouseBtn == 0) ? 1 : ((mouseBtn == 1) ? 3 : ((mouseBtn == 2) ? 2 : 0));
          seen[bind] = true;
          if (config.bindings.mouse_button[bind] != sdl_btn) {
            config.bindings.mouse_button[bind] = sdl_btn;
            changed = true;
          }
        } else if (key >= 0 && key < 100) {
          int sc = linux_input_oskey_to_scancode(key);
          if (sc >= 0) {
            seen[bind] = true;
            if (config.bindings.scancode[bind] != sc) {
              config.bindings.scancode[bind] = sc;
              changed = true;
            }
          }
        }
      }
    }
  }

  if (changed) {
    char conf_path[1024];
    get_game_path(conf_path, sizeof(conf_path), CONFIG_NAME);
    write_config(conf_path);
    debugPrintf("controls: synchronized in-game keyboard remappings to %s\n", conf_path);
  }
}

void controls_init(so_module *mod) {
  char path[1024];
  get_game_path(path, sizeof(path), "controls.txt");
  controls_load(path);

  uintptr_t *pGOT_AddMapping = (uintptr_t *)((uintptr_t)mod->load_base + 0x84d1c0);
  if (pGOT_AddMapping && *pGOT_AddMapping) {
    s_orig_CHIDJoystick_AddMapping = *pGOT_AddMapping;
    *pGOT_AddMapping = arm64_tcg_create_host_thunk((uintptr_t)CHIDJoystick__AddMapping, "CHIDJoystick::AddMapping");
    debugPrintf("controls: hooked GOT CHIDJoystick::AddMapping with controls.txt remappings\n");
  } else {
    uintptr_t add_mapping = so_try_find_addr_rx(mod, "_ZN12CHIDJoystick10AddMappingEi10HIDMapping");
    if (add_mapping) {
      hook_arm64(add_mapping, (uintptr_t)CHIDJoystick__AddMapping);
      debugPrintf("controls: hooked CHIDJoystick::AddMapping with controls.txt remappings\n");
    }
  }

  pfn_AddMapping = (void *)so_try_find_addr_rx(mod, "_ZN12CHIDKeyboard10AddMappingE13OSKeyboardKey10HIDMappingb12MouseButtons");
  pfn_ReplaceMapping = (void *)so_try_find_addr_rx(mod, "_ZN12CHIDKeyboard14ReplaceMappingE10HIDMapping13OSKeyboardKeyb12MouseButtons");
  debugPrintf("controls: initialized native PC & gamepad controls (ReplaceMapping=%p, AddMapping=%p)\n",
              pfn_ReplaceMapping, pfn_AddMapping);
}
