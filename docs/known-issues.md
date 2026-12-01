# Known Issues (`LinuxSA`)

This document records verified bugs and edge cases deferred for future fixes, along with exact root-cause details, memory/instruction offsets, and recommended implementation paths so they can be fixed quickly later.

---

## 1. Fast-Food Shop Menu Controls (`Enter` Exits Instead of Buying) & `CHID::currentInstanceIndex` Clobbering

**Status:** Deferred (workaround: press `Space` to buy and `Esc` to exit)  
**Affected Areas:** Burger Shot (`FDBURG`), Cluckin' Bell (`FDCHICK`), Well Stacked Pizza (`FDPIZA`) — all food counters running `junkfud.scm` (`GAME/data/script/scriptv1.img` at offset `0x54000`).

### Symptom
- Standing at the Burger Shot counter and pressing **`Enter`** to buy a burger immediately exits the shop menu without spending money, without increasing health, and without playing the `EAT_BURGER` animation.
- Depending on timing and input state, releasing **`Enter`** / **`Space`** / **`Esc`** can also fail to register `CTouchInterface::IsReleased` (`0A52`) widget checks.
- *(Note: Using **`Space`** triggers `ButtonCross` directly, which executes `CShopping::Buy`, adds health via `CStats::IncrementStat(245)`, and plays `EAT_BURGER` upon exit. Also note that in `GAME/data/shopping.dat`, the `burger_healthy` Salad Meal (`BURHEAL`) uses `health 40` -> stat `22`, whereas `burgerlow`/`burgermed`/`burgerhigh` use `calories` -> stat `245`, which is what heals HP.)*

---

### Root Cause Breakdown

#### A. `Enter` is bound to `VEHICLE_ENTER_EXIT` (`ButtonTriangle`), which exits `junkfud.scm` on key-down
In `junkfud.scm`, the shop loop polls two different input paths for **Buy** and **Exit**:
- **Buy check (`0x164a`):**
  - `00D6(21)` (`OR 2`):
    - `00E1(0, 16)` → `CRunningScript::GetPadState(0, 16)` (`CPad::NewState.ButtonCross`, `+0x20`), **or**
    - `0A52(57)` → `CTouchInterface::IsReleased(57)` (Widget 57 Store Accept, `hidMapping = 56` `MAPPING_ACCEPT`, **triggers only on key release**).
- **Exit check (`0x254a`):**
  - `00D6(21)` (`OR 2`):
    - `00E1(0, 15)` → `CRunningScript::GetPadState(0, 15)` (`CPad::NewState.ButtonTriangle`, `+0x1e`), **or**
    - `0A52(55)` → `CTouchInterface::IsReleased(55)` (Widget 55 Cancel, `hidMapping = 57` `MAPPING_CANCEL`, **triggers only on key release**).

Conflict on PC keyboard:
1. `CControllerConfigManager::InitDefaultControlConfiguration` (`GAME/libGame.so` @ `0x47c864`, specifically `0x47ed64`–`0x47ed74`) binds `0x415` (`rsRETURN`, **`Enter`** -> OSKey `53`) to `VEHICLE_ENTER_EXIT` (`+0x3a50`), alongside `'F'` (`0x46` @ `0x47ec64`).
2. `source/platform/controls.c` (`s_pc_defaults[]`, line 46 & line 152) also binds OSKey `53` (**`Enter`**) to both `MAPPING_ENTER_CAR` (`5`) and `MAPPING_ACCEPT` (`56`).
3. When the user presses **`Enter`**, `AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly` (`0x4843ec`) writes `0xff` into `CPad::NewState.ButtonTriangle` (`+0x1e`) immediately on **key-down**.
4. In `junkfud.scm`, `0x164a` is false on key-down (because `0A52(57)` checks `IsReleased`), control falls through to `0x254a`, and `00E1(0, 15)` (`ButtonTriangle`) immediately triggers **Exit** (`$Gb220 == 0`), skipping `CShopping::Buy` (`0x44f4e4`) and `0605 EAT_BURGER` (`0x26db`). If CJ remains inside the counter marker, the menu closes and reopens.
5. By contrast, `Space` (`0x20` @ `0x47f364`) sets `ButtonCross` (`00E1(0, 16)`), which satisfies `0x164a` on key-down and reaches `CShopping::Buy`.

#### B. `CTouchInterface::DrawAll` clobbers `CHID::currentInstanceIndex = 0` every frame
1. In `GAME/libGame.so` (`CTouchInterface::DrawAll` @ `0x5017b0`, specifically `0x50182c`–`0x501848`), the widget loop overwrites `CHID::currentInstanceIndex` (`0xd0df30`) to `0`, then `1`, then **`0`** without saving/restoring its previous value.
2. In `source/hooks/hook_fixes.c` (`CTouchInterface_DrawAll_Hook`, lines 289–315), when touch controls are hidden (`!want_touch && saved == NULL`), the hook swaps `pCHID_m_pInstance[0] = s_pCHIDKeyboardPC` for `DrawAll` and restores `pCHID_m_pInstance[0] = NULL` afterward, **but does not save/restore `*pCHID_currentInstanceIndex`**.
3. As a result, at the end of every frame `*pCHID_currentInstanceIndex` is `0` while `pCHID_m_pInstance[0]` is `NULL`.
4. On the next frame, `CHID::CheckForInputChange()` (`0x72d6c0`) only repopulates `m_pInstance[currentInstanceIndex]` if a key or mouse button is **just-pressed** (`LIB_KeyboardPressed` / `LIB_PointerGetButton == 2`), not on **key-release** (`== 0`).
5. When `CWidget::IsReleased` (`0x5046fc`) checks `CHID::Implements` / `CHID::IsReleased` (`0x72d408`) for mappings `56` (`MAPPING_ACCEPT`) or `57` (`MAPPING_CANCEL`) — since `CHIDKeyboard::InternalReplaces` (`0x722894`) returns `0` for both — `CHID::IsReleased` reads `m_pInstance[0] == NULL` and returns `0`.

---

### Relevant Code & Binary Locations
- `source/hooks/hook_fixes.c` (`CTouchInterface_DrawAll_Hook`, lines 289–315)
- `source/hooks/game_linux.c` (`pCHID_m_pInstance`, `pCHID_currentInstanceIndex`, lines 115–116 & 150–151)
- `source/platform/controls.c` (`s_pc_defaults[]`, lines 46, 66–67, 152–155)
- `GAME/data/shopping.dat` (`burgerlow`/`burgermed`/`burgerhigh`/`burger_healthy`, lines 574–577; `section FDburg`, lines 927–933)
- `GAME/libGame.so`:
  - `0x47c864` / `0x47ed64`: `CControllerConfigManager::InitDefaultControlConfiguration` (`rsRETURN` `0x415` -> `+0x3a50`)
  - `0x4843ec`: `CControllerConfigManager::AffectControllerStateOn_ButtonDown_VehicleAndThirdPersonOnly`
  - `0x5017b0` (`0x50182c`–`0x501848`): `CTouchInterface::DrawAll`
  - `0x5046fc`: `CWidget::IsReleased`
  - `0x72d408`: `CHID::IsReleased`
  - `0x722894`: `CHIDKeyboard::InternalReplaces`
  - `0x44f4e4` / `0x4baeec` / `0x4bafcc`: `CShopping::Buy` / `CStats::ModifyStat` / `CStats::IncrementStat`
  - `0x43cb40`: `CRunningScript::PlayAnimScriptCommand` (`0x0605` / `0x0812`)

---

### Recommended Future Fix
1. **Preserve `CHID::currentInstanceIndex` in `CTouchInterface_DrawAll_Hook` (`source/hooks/hook_fixes.c`):**
   - Save `int saved_chid_idx = pCHID_currentInstanceIndex ? *pCHID_currentInstanceIndex : 0;` before calling `s_orig_CTouchInterface_DrawAll`, and restore `*pCHID_currentInstanceIndex = saved_chid_idx;` after it returns so `DrawAll` cannot leave `CHID` pointing at an empty touch slot (`0`).
2. **Prevent `Enter` (`ButtonTriangle`) from cancelling active shop list menus (`CWidgetListShop`, Widget 156):**
   - When `pTouchWidgets && pTouchWidgets[156]` (`CWidgetListShop`) is active and enabled (or `DisablePlayerControls` is active in a shop), suppress `Enter` (`rsRETURN`, OSKey `53`) from setting `CPad::NewState.ButtonTriangle` (`GetPadState(0, 15)`), or handle `Enter` release/press cleanly as shop `Accept` (`ButtonCross` / Widget `57`) while keeping `F` / `Esc` / `Backspace` for Exit (`ButtonTriangle` / Widget `55`).
   - Verify no regression on `vending_machine.scm` (`0x78000` in `scriptv1.img`, which uses `00E1(0, 15)` / `0A52(73)` without Widget 156) or normal vehicle enter/exit with `F` / `Enter`.

