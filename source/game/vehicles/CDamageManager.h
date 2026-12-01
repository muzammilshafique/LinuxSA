#pragma once

#include <cstdint>
#include <cstddef>

enum eLights : uint32_t {
    LIGHT_FRONT_LEFT  = 0,
    LIGHT_FRONT_RIGHT = 1,
    LIGHT_REAR_RIGHT  = 2,
    LIGHT_REAR_LEFT   = 3,
};

enum eDoors : uint32_t {
    DOOR_BONNET      = 0,
    DOOR_BOOT        = 1,
    DOOR_FRONT_LEFT  = 2,
    DOOR_FRONT_RIGHT = 3,
    DOOR_REAR_LEFT   = 4,
    DOOR_REAR_RIGHT  = 5,
};

enum ePanels : uint32_t {
    PANEL_FRONT_LEFT  = 0,
    PANEL_FRONT_RIGHT = 1,
    PANEL_REAR_LEFT   = 2,
    PANEL_REAR_RIGHT  = 3,
    PANEL_WINDSCREEN  = 4,
    PANEL_BUMP_FRONT  = 5,
    PANEL_BUMP_REAR   = 6,
};

enum eWheels : uint32_t {
    WHEEL_FRONT_LEFT  = 0,
    WHEEL_REAR_LEFT   = 1,
    WHEEL_FRONT_RIGHT = 2,
    WHEEL_REAR_RIGHT  = 3,
};

class CDamageManager {
public:
    float    m_fWheelDamageEffect;    // 0x00
    uint8_t  m_nEngineStatus;         // 0x04 (0..250)
    uint8_t  m_anWheelsStatus[4];     // 0x05 .. 0x09
    uint8_t  m_anDoorsStatus[6];      // 0x09 .. 0x0F
    uint8_t  _pad;                    // 0x0F
    uint32_t m_nLightsStatus;         // 0x10 (2 bits per light)
    uint32_t m_nPanelsStatus;         // 0x14 (4 bits per panel)

    CDamageManager();

    void ResetDamageStatus();

    uint8_t GetEngineStatus() const;
    void SetEngineStatus(uint32_t status);

    uint8_t GetWheelStatus(int wheel) const;
    void SetWheelStatus(int wheel, uint32_t status);

    uint8_t GetDoorStatus(eDoors door) const;
    uint8_t GetDoorStatus(int door) const;
    void SetDoorStatus(eDoors door, uint32_t status);
    void SetDoorStatus(int door, uint32_t status);

    uint32_t GetLightStatus(eLights light) const;
    void SetLightStatus(eLights light, uint32_t status);

    uint32_t GetPanelStatus(int panel) const;
    void SetPanelStatus(int panel, uint32_t status);
};

static_assert(sizeof(CDamageManager) == 24, "CDamageManager size must be 24 bytes (0x18)");
static_assert(offsetof(CDamageManager, m_nEngineStatus) == 0x04, "CDamageManager m_nEngineStatus offset mismatch");
static_assert(offsetof(CDamageManager, m_anWheelsStatus) == 0x05, "CDamageManager m_anWheelsStatus offset mismatch");
static_assert(offsetof(CDamageManager, m_anDoorsStatus) == 0x09, "CDamageManager m_anDoorsStatus offset mismatch");
static_assert(offsetof(CDamageManager, m_nLightsStatus) == 0x10, "CDamageManager m_nLightsStatus offset mismatch");
static_assert(offsetof(CDamageManager, m_nPanelsStatus) == 0x14, "CDamageManager m_nPanelsStatus offset mismatch");
