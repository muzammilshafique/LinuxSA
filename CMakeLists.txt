cmake_minimum_required(VERSION 3.20)
set(CMAKE_POLICY_VERSION_MINIMUM 3.5 CACHE STRING "Minimum policy version" FORCE)
project(LinuxSA C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(USE_DYNARMIC "Enable optional Dynarmic A64 JIT debug/verification oracle (OFF = 100% native x86_64)" OFF)
option(GTASA_DEBUG_LOG "Write the compatibility debug log" OFF)
option(GTASA_QUIT_CHORD "Enable the Guide/Back + Start or Ctrl+Q quit chord" ON)
option(GTASA_FREE_AIM "Enable the free-aim mode toggle" ON)
option(GTASA_RECOMP_THINLTO "Enable Clang ThinLTO + lld across all 56 recompiler shards (recommended with Clang)" ON)
set(GTASA_RECOMP_THINLTO_JOBS "4" CACHE STRING "Parallel ThinLTO backend jobs (caps peak RAM on laptops)")
set(GTASA_PGO "OFF" CACHE STRING "Profile-Guided Optimization mode: OFF, GEN, or USE")
set_property(CACHE GTASA_PGO PROPERTY STRINGS OFF GEN USE)
set(GTASA_PGO_PROFILE "${CMAKE_BINARY_DIR}/gtasa.profdata" CACHE FILEPATH "Merged Clang PGO profile (.profdata) for -DGTASA_PGO=USE")
set(GTASA_PRODUCT_NAME "Grand Theft Auto: San Andreas" CACHE STRING "Window and fatal-error product name")
set(GTASA_CONFIG_NAME "settings.conf" CACHE STRING "Wrapper configuration filename" FORCE)
set(GTASA_APPSTATE_NAME "appstate.txt" CACHE STRING "Wrapper app-state filename")
set(GAME_BINARY_NAME "LinuxSA" CACHE STRING "Game executable target and output name")
set(GTASA_CPU_ARCH "x86-64-v3" CACHE STRING "Target x86_64 architecture (x86-64-v3 enables AVX2+FMA+BMI2 across Intel 8th-gen+ and AMD Ryzen)")

find_package(PkgConfig REQUIRED)
pkg_check_modules(SDL3 REQUIRED IMPORTED_TARGET sdl3)
pkg_check_modules(EGL REQUIRED IMPORTED_TARGET egl)
pkg_check_modules(GLES2 REQUIRED IMPORTED_TARGET glesv2)
pkg_check_modules(OPENAL REQUIRED IMPORTED_TARGET openal)
pkg_check_modules(MPG123 REQUIRED IMPORTED_TARGET libmpg123)

set(GTASA_LINK_EXTRA_FLAGS "")
set(GTASA_RECOMP_LTO_FLAG "-fno-lto")
if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
    set(GTASA_LTO_FLAG "-flto=thin")
    find_program(GTASA_LLD_EXECUTABLE ld.lld)
    if(GTASA_LLD_EXECUTABLE)
        list(APPEND GTASA_LINK_EXTRA_FLAGS "-fuse-ld=lld" "-Wl,--icf=safe")
        if(GTASA_RECOMP_THINLTO)
            set(GTASA_RECOMP_LTO_FLAG "-flto=thin")
            list(APPEND GTASA_LINK_EXTRA_FLAGS
                "-Wl,--thinlto-cache-dir=${CMAKE_BINARY_DIR}/thinlto-cache"
                "-Wl,--thinlto-jobs=${GTASA_RECOMP_THINLTO_JOBS}"
            )
            message(STATUS "Clang ThinLTO + lld enabled across all gtasa_recomp shards (jobs=${GTASA_RECOMP_THINLTO_JOBS}, arch=${GTASA_CPU_ARCH})")
        endif()
    else()
        message(STATUS "Clang detected without ld.lld; keeping gtasa_recomp non-LTO (install lld for ThinLTO)")
    endif()
else()
    set(GTASA_LTO_FLAG "-flto=auto")
endif()

# Optional 2-stage Profile-Guided Optimization (-DGTASA_PGO=GEN / -DGTASA_PGO=USE)
set(GTASA_PGO_COMPILE_FLAGS "")
set(GTASA_PGO_LINK_FLAGS "")
if(GTASA_PGO STREQUAL "GEN")
    file(MAKE_DIRECTORY "${CMAKE_BINARY_DIR}/pgo-raw")
    if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
        list(APPEND GTASA_PGO_COMPILE_FLAGS "-fprofile-generate=${CMAKE_BINARY_DIR}/pgo-raw")
        list(APPEND GTASA_PGO_LINK_FLAGS "-fprofile-generate=${CMAKE_BINARY_DIR}/pgo-raw")
        message(STATUS "PGO=GEN (Clang): play ./GAME/${GAME_BINARY_NAME}, then merge with: llvm-profdata merge -output=${GTASA_PGO_PROFILE} ${CMAKE_BINARY_DIR}/pgo-raw/*.profraw")
    else()
        list(APPEND GTASA_PGO_COMPILE_FLAGS "-fprofile-generate=${CMAKE_BINARY_DIR}/pgo-raw")
        list(APPEND GTASA_PGO_LINK_FLAGS "-fprofile-generate=${CMAKE_BINARY_DIR}/pgo-raw")
        message(STATUS "PGO=GEN (GCC): play ./GAME/${GAME_BINARY_NAME}, then rebuild with -DGTASA_PGO=USE")
    endif()
elseif(GTASA_PGO STREQUAL "USE")
    if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
        if(NOT EXISTS "${GTASA_PGO_PROFILE}")
            message(FATAL_ERROR "GTASA_PGO=USE requires merged profile at ${GTASA_PGO_PROFILE}. Run PGO=GEN first and merge with llvm-profdata.")
        endif()
        list(APPEND GTASA_PGO_COMPILE_FLAGS "-fprofile-use=${GTASA_PGO_PROFILE}" "-Wno-profile-instr-unprofiled" "-Wno-profile-instr-out-of-date")
        list(APPEND GTASA_PGO_LINK_FLAGS "-fprofile-use=${GTASA_PGO_PROFILE}")
        message(STATUS "PGO=USE (Clang): optimizing with ${GTASA_PGO_PROFILE}")
    else()
        list(APPEND GTASA_PGO_COMPILE_FLAGS "-fprofile-use=${CMAKE_BINARY_DIR}/pgo-raw" "-fprofile-correction")
        list(APPEND GTASA_PGO_LINK_FLAGS "-fprofile-use=${CMAKE_BINARY_DIR}/pgo-raw")
        message(STATUS "PGO=USE (GCC): optimizing with ${CMAKE_BINARY_DIR}/pgo-raw")
    endif()
elseif(NOT GTASA_PGO STREQUAL "OFF")
    message(FATAL_ERROR "Invalid GTASA_PGO='${GTASA_PGO}' (expected OFF, GEN, or USE)")
endif()

if(USE_DYNARMIC)
    message(STATUS "Dynarmic A64 JIT debug/verification oracle enabled")
    set(DYNARMIC_SRC_DIR "${CMAKE_BINARY_DIR}/_deps/dynarmic")
    if(NOT EXISTS "${DYNARMIC_SRC_DIR}/CMakeLists.txt")
        message(STATUS "Dynarmic source tree not found. Auto-fetching Dynarmic into build/_deps/dynarmic (one-time setup)...")
        execute_process(
            COMMAND git clone --depth=1 https://github.com/lioncash/dynarmic.git "${DYNARMIC_SRC_DIR}"
            RESULT_VARIABLE DYNARMIC_CLONE_RES
        )
        if(NOT DYNARMIC_CLONE_RES EQUAL 0)
            message(FATAL_ERROR "Failed to clone dynarmic repository.")
        endif()
    endif()
    # Overlay custom modified files from tests/dynarmic-sa/ into the fetched dynarmic tree
    if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/tests/dynarmic-sa/src")
        message(STATUS "Overlaying custom dynarmic files from tests/dynarmic-sa...")
        file(GLOB_RECURSE DYNARMIC_OVERLAY_FILES RELATIVE "${CMAKE_CURRENT_SOURCE_DIR}/tests/dynarmic-sa" "${CMAKE_CURRENT_SOURCE_DIR}/tests/dynarmic-sa/src/*")
        foreach(rel_file ${DYNARMIC_OVERLAY_FILES})
            set(src_file "${CMAKE_CURRENT_SOURCE_DIR}/tests/dynarmic-sa/${rel_file}")
            set(dst_file "${DYNARMIC_SRC_DIR}/${rel_file}")
            if(NOT IS_DIRECTORY "${src_file}")
                configure_file("${src_file}" "${dst_file}" COPYONLY)
            endif()
        endforeach()
    endif()
    set(DYNARMIC_TESTS OFF CACHE BOOL "" FORCE)
    set(DYNARMIC_WARNINGS_AS_ERRORS OFF CACHE BOOL "" FORCE)
    set(DYNARMIC_FRONTENDS "A64" CACHE STRING "" FORCE)
    add_subdirectory("${DYNARMIC_SRC_DIR}" "${CMAKE_BINARY_DIR}/_deps/dynarmic-build" EXCLUDE_FROM_ALL)

    add_library(arm64_dynarmic STATIC source/emu/arm64_dynarmic.cpp)
    target_include_directories(arm64_dynarmic PRIVATE source source/emu source/platform)
    target_link_libraries(arm64_dynarmic PUBLIC dynarmic)
    target_compile_definitions(arm64_dynarmic PRIVATE _GNU_SOURCE)
    target_compile_options(arm64_dynarmic PRIVATE -O3 -march=x86-64-v3 -fomit-frame-pointer ${GTASA_LTO_FLAG})
endif()


add_executable(${GAME_BINARY_NAME}
    # Android compatibility & ELF loader
    source/android/aml_mod.c
    source/android/imports.c
    source/android/jni_fake.c
    source/android/libc_shim.c
    source/android/so_util.c

    # Execution backend dispatcher
    source/emu/arm64_backend.c

    # Platform driver & system services
    source/platform/audio_linux.c
    source/platform/config.c
    source/platform/controls.c
    source/platform/cpu_profile.cpp
    source/platform/error_linux.c
    source/platform/input_linux.c
    source/platform/main_linux.c
    source/platform/overlay.c
    source/platform/util.c

    # Game engine hooks & patches
    source/hooks/game_linux.c
    source/hooks/hook_fixes.c
    source/hooks/hook_skygfx.c
    source/hooks/hook_input.c
    source/hooks/hook_patches.c
    source/hooks/hook_rw.c
    source/hooks/hook_saves.c

    # Native reimplementation layer
    source/game/game_native.cpp
    source/game/recomp/recomp_runtime.cpp
    source/game/core/CVector.cpp
    source/game/core/CMatrix.cpp
    source/game/core/CQuaternion.cpp
    source/game/core/core_math.cpp
    source/game/system/CTimer.cpp
    source/game/system/CClock.cpp
    source/game/system/native_lifecycle.cpp
    source/game/system/core_system.cpp
    source/game/ui/CFont.cpp
    source/game/ui/CSprite2d.cpp
    source/game/ui/core_ui.cpp
    source/game/audio/CAEAudioUtility.cpp
    source/game/audio/CAESound.cpp
    source/game/audio/CAEAudioHardware.cpp
    source/game/audio/core_audio.cpp
    source/game/streaming/CKeyGen.cpp
    source/game/streaming/CStreamingInfo.cpp
    source/game/streaming/core_streaming.cpp
    source/game/world/CBox.cpp
    source/game/world/CSphere.cpp
    source/game/world/CColPoint.cpp
    source/game/world/CColSphere.cpp
    source/game/world/CColBox.cpp
    source/game/world/CColLine.cpp
    source/game/world/CCollision.cpp
    source/game/world/core_collision.cpp
    source/game/scripts/CStats.cpp
    source/game/scripts/CCheat.cpp
    source/game/scripts/CTheScripts.cpp
    source/game/scripts/CRunningScript.cpp
    source/game/scripts/core_scripts.cpp
    source/game/entities/CPlaceable.cpp
    source/game/entities/CEntity.cpp
    source/game/entities/CPhysical.cpp
    source/game/entities/CPed.cpp
    source/game/entities/core_entities.cpp
    source/game/vehicles/CDamageManager.cpp
    source/game/vehicles/CVehicle.cpp
    source/game/vehicles/CAutomobile.cpp
    source/game/vehicles/CBike.cpp
    source/game/vehicles/CBoat.cpp
    source/game/vehicles/core_vehicles.cpp
    source/game/renderware/RwRaster.cpp
    source/game/renderware/RwTexture.cpp
    source/game/renderware/RpMaterial.cpp
    source/game/renderware/RpGeometry.cpp
    source/game/renderware/RpAtomic.cpp
    source/game/renderware/CVisibilityPlugins.cpp
    source/game/renderware/core_renderware.cpp
    source/game/ai/CTask.cpp
    source/game/ai/CTaskManager.cpp
    source/game/ai/CPathFind.cpp
    source/game/ai/core_ai.cpp
    source/game/fx/CBulletTraces.cpp
    source/game/fx/CShadows.cpp
    source/game/fx/CSkidmarks.cpp
    source/game/fx/CWaterLevel.cpp
    source/game/fx/FxManager.cpp
    source/game/fx/core_fx.cpp
    source/game/camera/CCam.cpp
    source/game/camera/CCamera.cpp
    source/game/camera/CTimeCycle.cpp
    source/game/camera/CWeather.cpp
    source/game/camera/CGameLogic.cpp
    source/game/camera/core_camera.cpp
    source/game/weapons/CWeaponInfo.cpp
    source/game/weapons/CFire.cpp
    source/game/weapons/CPickups.cpp
    source/game/weapons/core_weapons.cpp
    source/game/world_runtime/CWorld.cpp
    source/game/world_runtime/CStreamingRuntime.cpp
    source/game/world_runtime/CGame.cpp
    source/game/world_runtime/core_world_runtime.cpp
)

target_include_directories(${GAME_BINARY_NAME} PRIVATE
    source
    source/emu
    source/android
    source/platform
    source/hooks
    source/game
)

target_link_libraries(${GAME_BINARY_NAME} PRIVATE
    PkgConfig::SDL3
    PkgConfig::EGL
    PkgConfig::GLES2
    PkgConfig::OPENAL
    PkgConfig::MPG123
    m dl pthread
)

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/source/game/recomp/gen/recomp_sources.cmake")
    include("${CMAKE_CURRENT_SOURCE_DIR}/source/game/recomp/gen/recomp_sources.cmake")
    add_library(gtasa_recomp STATIC ${GTASA_RECOMP_GEN_SOURCES} source/game/recomp/recomp_hot_kernels.cpp)
    target_include_directories(gtasa_recomp PRIVATE source source/emu source/game source/game/recomp)
    target_compile_options(gtasa_recomp PRIVATE -O3 -march=${GTASA_CPU_ARCH} -fno-math-errno -fno-trapping-math -fomit-frame-pointer ${GTASA_RECOMP_LTO_FLAG} ${GTASA_PGO_COMPILE_FLAGS} -Wno-unused-label -Wno-unused-variable -Wno-unused-parameter -Wno-array-bounds)
    if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
        target_compile_options(gtasa_recomp PRIVATE -Wno-parentheses-equality)
    endif()
    target_compile_definitions(${GAME_BINARY_NAME} PRIVATE GTASA_HAS_RECOMP=1)
    target_link_libraries(${GAME_BINARY_NAME} PRIVATE gtasa_recomp)
endif()

if(USE_DYNARMIC)
    target_compile_definitions(${GAME_BINARY_NAME} PRIVATE USE_DYNARMIC=1 USE_DYNARMIC_ONLY=1)
    target_link_libraries(${GAME_BINARY_NAME} PRIVATE arm64_dynarmic)
else()
    target_compile_definitions(${GAME_BINARY_NAME} PRIVATE USE_NATIVE_ONLY=1)
endif()



target_compile_definitions(${GAME_BINARY_NAME} PRIVATE
    _GNU_SOURCE
    GTASA_PRODUCT_NAME="${GTASA_PRODUCT_NAME}"
    GTASA_CONFIG_NAME="${GTASA_CONFIG_NAME}"
    GTASA_APPSTATE_NAME="${GTASA_APPSTATE_NAME}"
)
if(GTASA_DEBUG_LOG)
    target_compile_definitions(${GAME_BINARY_NAME} PRIVATE DEBUG_LOG=1)
endif()
if(GTASA_QUIT_CHORD)
    target_compile_definitions(${GAME_BINARY_NAME} PRIVATE GTASA_QUIT_CHORD=1)
endif()
if(GTASA_FREE_AIM)
    target_compile_definitions(${GAME_BINARY_NAME} PRIVATE GTASA_FREE_AIM=1)
endif()
target_compile_options(${GAME_BINARY_NAME} PRIVATE -Wall -Wextra -Wno-unused-parameter -O3 -march=${GTASA_CPU_ARCH} -fno-math-errno -fno-trapping-math -fomit-frame-pointer ${GTASA_LTO_FLAG} ${GTASA_PGO_COMPILE_FLAGS})
target_link_options(${GAME_BINARY_NAME} PRIVATE ${GTASA_LTO_FLAG} ${GTASA_LINK_EXTRA_FLAGS} ${GTASA_PGO_LINK_FLAGS})

# Stage default runtime configs into GAME/ at configure time without overwriting existing user edits
file(MAKE_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/GAME")
file(GLOB GTASA_RUNTIME_CONFIGS "${CMAKE_CURRENT_SOURCE_DIR}/runtime/*")
foreach(_rt_file ${GTASA_RUNTIME_CONFIGS})
    if(NOT IS_DIRECTORY "${_rt_file}")
        get_filename_component(_rt_name "${_rt_file}" NAME)
        if(NOT EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/GAME/${_rt_name}")
            configure_file("${_rt_file}" "${CMAKE_CURRENT_SOURCE_DIR}/GAME/${_rt_name}" COPYONLY)
        endif()
    endif()
endforeach()

add_custom_command(TARGET ${GAME_BINARY_NAME} POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E make_directory "${CMAKE_CURRENT_SOURCE_DIR}/GAME"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        $<TARGET_FILE:${GAME_BINARY_NAME}>
        "${CMAKE_CURRENT_SOURCE_DIR}/GAME/${GAME_BINARY_NAME}"
    COMMAND /bin/sh -c "for f in \"$1\"/*; do [ -f \"$f\" ] || continue; b=$(basename \"$f\"); [ -e \"$2/$b\" ] || cp \"$f\" \"$2/$b\"; done" _
        "${CMAKE_CURRENT_SOURCE_DIR}/runtime"
        "${CMAKE_CURRENT_SOURCE_DIR}/GAME"
    VERBATIM
    COMMENT "Staging ${GAME_BINARY_NAME} and missing default configs into GAME/"
)

install(TARGETS ${GAME_BINARY_NAME} RUNTIME DESTINATION bin)

include(CTest)
if(BUILD_TESTING)
    add_executable(input_linux_test tests/input_linux_test.c source/platform/input_linux.c source/platform/config.c)
    target_include_directories(input_linux_test PRIVATE source source/platform source/android source/emu source/hooks)
    target_compile_definitions(input_linux_test PRIVATE GTASA_INPUT_TEST_CONFIG=1)
    target_link_libraries(input_linux_test PRIVATE PkgConfig::SDL3 m)
    if(GTASA_QUIT_CHORD)
        target_compile_definitions(input_linux_test PRIVATE GTASA_QUIT_CHORD=1)
    endif()
    target_compile_options(input_linux_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME input_linux COMMAND input_linux_test)
    set_tests_properties(input_linux PROPERTIES TIMEOUT 10)

    add_executable(audio_linux_test tests/audio_linux_test.c source/platform/audio_linux.c)
    target_include_directories(audio_linux_test PRIVATE source source/platform)
    target_link_libraries(audio_linux_test PRIVATE PkgConfig::SDL3 PkgConfig::OPENAL m pthread)
    target_compile_options(audio_linux_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME audio_linux COMMAND audio_linux_test)
    set_tests_properties(audio_linux PROPERTIES ENVIRONMENT "SDL_AUDIO_DRIVER=dummy" TIMEOUT 10)

    add_executable(config_test tests/config_test.c source/platform/config.c)
    target_include_directories(config_test PRIVATE source source/platform)
    target_link_libraries(config_test PRIVATE PkgConfig::SDL3 m)
    target_compile_options(config_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME config_test COMMAND config_test)
    set_tests_properties(config_test PROPERTIES TIMEOUT 10)

    add_executable(skygfx_test tests/skygfx_test.c source/hooks/hook_skygfx.c)
    target_include_directories(skygfx_test PRIVATE source source/hooks)
    target_link_libraries(skygfx_test PRIVATE m)
    target_compile_options(skygfx_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME skygfx_test COMMAND skygfx_test)
    set_tests_properties(skygfx_test PROPERTIES TIMEOUT 10)

    add_executable(libc_shim_test tests/libc_shim_test.c source/android/libc_shim.c source/platform/util.c source/platform/config.c)
    target_include_directories(libc_shim_test PRIVATE source source/android source/platform)
    target_compile_definitions(libc_shim_test PRIVATE _GNU_SOURCE)
    target_link_libraries(libc_shim_test PRIVATE PkgConfig::SDL3 m pthread)
    target_compile_options(libc_shim_test PRIVATE -Wall -Wextra -Wno-unused-parameter -UNDEBUG)
    add_test(NAME libc_shim COMMAND libc_shim_test)
    set_tests_properties(libc_shim PROPERTIES TIMEOUT 10)

    add_executable(controls_test tests/controls_test.c source/platform/controls.c source/platform/config.c)
    target_include_directories(controls_test PRIVATE source source/platform source/android source/hooks source/emu)
    target_link_libraries(controls_test PRIVATE PkgConfig::SDL3 m)
    target_compile_options(controls_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME controls_test COMMAND controls_test)
    set_tests_properties(controls_test PROPERTIES TIMEOUT 10)

    add_executable(core_math_test tests/core_math_test.cpp source/game/core/CVector.cpp source/game/core/CMatrix.cpp source/game/core/CQuaternion.cpp)
    target_include_directories(core_math_test PRIVATE source/game source/game/core)
    target_link_libraries(core_math_test PRIVATE m)
    target_compile_options(core_math_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_math COMMAND core_math_test)
    set_tests_properties(core_math PROPERTIES TIMEOUT 10)

    add_executable(core_system_test tests/core_system_test.cpp source/game/system/CTimer.cpp source/game/system/CClock.cpp source/game/system/core_system.cpp source/platform/util.c source/platform/config.c)
    target_include_directories(core_system_test PRIVATE source source/game source/game/system source/platform)
    target_compile_definitions(core_system_test PRIVATE _GNU_SOURCE)
    target_link_libraries(core_system_test PRIVATE PkgConfig::SDL3 m pthread)
    target_compile_options(core_system_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_system COMMAND core_system_test)
    set_tests_properties(core_system PROPERTIES TIMEOUT 10)

    add_executable(core_ui_test tests/core_ui_test.cpp source/game/ui/CFont.cpp source/game/ui/CSprite2d.cpp source/game/ui/core_ui.cpp source/platform/util.c source/platform/config.c)
    target_include_directories(core_ui_test PRIVATE source source/game source/game/ui source/platform)
    target_compile_definitions(core_ui_test PRIVATE _GNU_SOURCE)
    target_link_libraries(core_ui_test PRIVATE PkgConfig::SDL3 m pthread)
    target_compile_options(core_ui_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_ui COMMAND core_ui_test)
    set_tests_properties(core_ui PROPERTIES TIMEOUT 10)

    add_executable(core_audio_test tests/core_audio_test.cpp source/game/audio/CAEAudioUtility.cpp source/game/audio/CAESound.cpp source/game/audio/CAEAudioHardware.cpp source/game/audio/core_audio.cpp source/platform/util.c source/platform/config.c)
    target_include_directories(core_audio_test PRIVATE source source/game source/game/audio source/platform)
    target_compile_definitions(core_audio_test PRIVATE _GNU_SOURCE)
    target_link_libraries(core_audio_test PRIVATE PkgConfig::SDL3 m pthread)
    target_compile_options(core_audio_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_audio COMMAND core_audio_test)
    set_tests_properties(core_audio PROPERTIES TIMEOUT 10)

    add_executable(core_streaming_test tests/core_streaming_test.cpp source/game/streaming/CKeyGen.cpp source/game/streaming/CStreamingInfo.cpp source/game/streaming/core_streaming.cpp source/platform/util.c source/platform/config.c)
    target_include_directories(core_streaming_test PRIVATE source source/game source/game/streaming source/platform)
    target_compile_definitions(core_streaming_test PRIVATE _GNU_SOURCE)
    target_link_libraries(core_streaming_test PRIVATE PkgConfig::SDL3 m pthread)
    target_compile_options(core_streaming_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_streaming COMMAND core_streaming_test)
    set_tests_properties(core_streaming PROPERTIES TIMEOUT 10)

    add_executable(core_collision_test tests/core_collision_test.cpp
        source/game/world/CBox.cpp
        source/game/world/CSphere.cpp
        source/game/world/CColPoint.cpp
        source/game/world/CColSphere.cpp
        source/game/world/CColBox.cpp
        source/game/world/CColLine.cpp
        source/game/world/CCollision.cpp
        source/game/core/CVector.cpp
    )
    target_include_directories(core_collision_test PRIVATE source/game source/game/world source/game/core)
    target_link_libraries(core_collision_test PRIVATE m)
    target_compile_options(core_collision_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_collision COMMAND core_collision_test)
    set_tests_properties(core_collision PROPERTIES TIMEOUT 10)

    add_executable(core_scripts_test tests/core_scripts_test.cpp
        source/game/scripts/CStats.cpp
        source/game/scripts/CCheat.cpp
        source/game/scripts/CTheScripts.cpp
        source/game/scripts/CRunningScript.cpp
    )
    target_include_directories(core_scripts_test PRIVATE source/game source/game/scripts)
    target_compile_definitions(core_scripts_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_scripts_test PRIVATE m)
    target_compile_options(core_scripts_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_scripts COMMAND core_scripts_test)
    set_tests_properties(core_scripts PROPERTIES TIMEOUT 10)

    add_executable(core_entities_test tests/core_entities_test.cpp
        source/game/entities/CPlaceable.cpp
        source/game/entities/CEntity.cpp
        source/game/entities/CPhysical.cpp
        source/game/entities/CPed.cpp
        source/game/core/CVector.cpp
        source/game/core/CMatrix.cpp
    )
    target_include_directories(core_entities_test PRIVATE source/game source/game/entities source/game/core)
    target_compile_definitions(core_entities_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_entities_test PRIVATE m)
    target_compile_options(core_entities_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_entities COMMAND core_entities_test)
    set_tests_properties(core_entities PROPERTIES TIMEOUT 10)

    add_executable(core_vehicles_test tests/core_vehicles_test.cpp
        source/game/vehicles/CDamageManager.cpp
        source/game/vehicles/CVehicle.cpp
        source/game/vehicles/CAutomobile.cpp
        source/game/vehicles/CBike.cpp
        source/game/vehicles/CBoat.cpp
        source/game/entities/CPlaceable.cpp
        source/game/entities/CEntity.cpp
        source/game/entities/CPhysical.cpp
        source/game/entities/CPed.cpp
        source/game/core/CVector.cpp
        source/game/core/CMatrix.cpp
    )
    target_include_directories(core_vehicles_test PRIVATE source/game source/game/vehicles source/game/entities source/game/core)
    target_compile_definitions(core_vehicles_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_vehicles_test PRIVATE m)
    target_compile_options(core_vehicles_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_vehicles COMMAND core_vehicles_test)
    set_tests_properties(core_vehicles PROPERTIES TIMEOUT 10)

    add_executable(core_renderware_test tests/core_renderware_test.cpp
        source/game/renderware/RwRaster.cpp
        source/game/renderware/RwTexture.cpp
        source/game/renderware/RpMaterial.cpp
        source/game/renderware/RpGeometry.cpp
        source/game/renderware/RpAtomic.cpp
        source/game/renderware/CVisibilityPlugins.cpp
    )
    target_include_directories(core_renderware_test PRIVATE source/game source/game/renderware)
    target_compile_definitions(core_renderware_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_renderware_test PRIVATE m)
    target_compile_options(core_renderware_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_renderware COMMAND core_renderware_test)
    set_tests_properties(core_renderware PROPERTIES TIMEOUT 10)

    add_executable(core_ai_test tests/core_ai_test.cpp
        source/game/ai/CTask.cpp
        source/game/ai/CTaskManager.cpp
        source/game/ai/CPathFind.cpp
        source/game/core/CVector.cpp
    )
    target_include_directories(core_ai_test PRIVATE source/game source/game/ai source/game/core)
    target_compile_definitions(core_ai_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_ai_test PRIVATE m)
    target_compile_options(core_ai_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_ai COMMAND core_ai_test)
    set_tests_properties(core_ai PROPERTIES TIMEOUT 10)

    add_executable(core_fx_test tests/core_fx_test.cpp
        source/game/fx/CBulletTraces.cpp
        source/game/fx/CShadows.cpp
        source/game/fx/CSkidmarks.cpp
        source/game/fx/CWaterLevel.cpp
        source/game/fx/FxManager.cpp
        source/game/core/CVector.cpp
        source/game/system/CTimer.cpp
    )
    target_include_directories(core_fx_test PRIVATE source/game source/game/fx source/game/core source/game/system)
    target_compile_definitions(core_fx_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_fx_test PRIVATE m)
    target_compile_options(core_fx_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_fx COMMAND core_fx_test)
    set_tests_properties(core_fx PROPERTIES TIMEOUT 10)

    add_executable(core_camera_test tests/core_camera_test.cpp
        source/game/camera/CCam.cpp
        source/game/camera/CCamera.cpp
        source/game/camera/CTimeCycle.cpp
        source/game/camera/CWeather.cpp
        source/game/camera/CGameLogic.cpp
        source/game/core/CVector.cpp
        source/game/core/CMatrix.cpp
        source/game/system/CClock.cpp
    )
    target_include_directories(core_camera_test PRIVATE source/game source/game/camera source/game/core source/game/system)
    target_compile_definitions(core_camera_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_camera_test PRIVATE m)
    target_compile_options(core_camera_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_camera COMMAND core_camera_test)
    set_tests_properties(core_camera PROPERTIES TIMEOUT 10)

    add_executable(core_weapons_test tests/core_weapons_test.cpp
        source/game/weapons/CWeaponInfo.cpp
        source/game/weapons/CFire.cpp
        source/game/weapons/CPickups.cpp
        source/game/core/CVector.cpp
    )
    target_include_directories(core_weapons_test PRIVATE source/game source/game/weapons source/game/core)
    target_compile_definitions(core_weapons_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_weapons_test PRIVATE m)
    target_compile_options(core_weapons_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_weapons COMMAND core_weapons_test)
    set_tests_properties(core_weapons PROPERTIES TIMEOUT 10)

    add_executable(core_world_runtime_test tests/core_world_runtime_test.cpp
        source/game/world_runtime/CWorld.cpp
        source/game/world_runtime/CStreamingRuntime.cpp
        source/game/world_runtime/CGame.cpp
        source/game/entities/CPed.cpp
        source/game/entities/CPhysical.cpp
        source/game/entities/CEntity.cpp
        source/game/entities/CPlaceable.cpp
        source/game/streaming/CStreamingInfo.cpp
        source/game/core/CVector.cpp
        source/game/core/CMatrix.cpp
    )
    target_include_directories(core_world_runtime_test PRIVATE source/game source/game/world_runtime source/game/entities source/game/streaming source/game/core)
    target_compile_definitions(core_world_runtime_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_world_runtime_test PRIVATE m)
    target_compile_options(core_world_runtime_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_world_runtime COMMAND core_world_runtime_test)
    set_tests_properties(core_world_runtime PROPERTIES TIMEOUT 10)

    add_executable(core_lifecycle_test tests/core_lifecycle_test.cpp
        source/game/system/native_lifecycle.cpp
        source/game/system/CTimer.cpp
        source/game/system/CClock.cpp
        source/game/camera/CGameLogic.cpp
        source/game/audio/CAEAudioHardware.cpp
        source/game/audio/CAESound.cpp
        source/game/audio/CAEAudioUtility.cpp
        source/game/world_runtime/CGame.cpp
        source/game/core/CVector.cpp
        source/game/core/CMatrix.cpp
        source/game/core/CQuaternion.cpp
        source/emu/arm64_backend.c
    )
    target_include_directories(core_lifecycle_test PRIVATE source source/emu source/platform source/game source/game/system source/game/camera source/game/audio source/game/world_runtime source/game/core)
    target_compile_definitions(core_lifecycle_test PRIVATE GTASA_TEST_ENV=1)
    target_link_libraries(core_lifecycle_test PRIVATE m)
    target_compile_options(core_lifecycle_test PRIVATE -Wall -Wextra -UNDEBUG)
    add_test(NAME core_lifecycle COMMAND core_lifecycle_test)
    set_tests_properties(core_lifecycle PROPERTIES TIMEOUT 10)

    add_executable(null_fault_test tests/null_fault_test.cpp
        source/game/recomp/recomp_runtime.cpp
    )
    target_include_directories(null_fault_test PRIVATE source source/emu source/platform source/game source/game/recomp)
    target_compile_definitions(null_fault_test PRIVATE _GNU_SOURCE USE_NATIVE_ONLY=1)
    target_link_libraries(null_fault_test PRIVATE m pthread)
    target_compile_options(null_fault_test PRIVATE -Wall -Wextra -Wno-unused-parameter -O3 -march=${GTASA_CPU_ARCH} -fno-math-errno -fno-trapping-math -UNDEBUG)
    add_test(NAME null_fault COMMAND null_fault_test)
    set_tests_properties(null_fault PROPERTIES TIMEOUT 10)

    add_executable(hot_kernels_test tests/hot_kernels_test.cpp
        source/game/recomp/recomp_hot_kernels.cpp
    )
    target_include_directories(hot_kernels_test PRIVATE source source/emu source/platform source/game source/game/recomp)
    target_compile_definitions(hot_kernels_test PRIVATE _GNU_SOURCE USE_NATIVE_ONLY=1)
    target_link_libraries(hot_kernels_test PRIVATE m pthread)
    target_compile_options(hot_kernels_test PRIVATE -Wall -Wextra -Wno-unused-parameter -O3 -march=${GTASA_CPU_ARCH} -fno-math-errno -fno-trapping-math -UNDEBUG)
    add_test(NAME hot_kernels COMMAND hot_kernels_test)
    set_tests_properties(hot_kernels PROPERTIES TIMEOUT 10)

    if(USE_DYNARMIC)
        add_executable(recomp_verify_test tests/recomp_verify_test.cpp
            source/game/recomp/recomp_runtime.cpp
            source/platform/util.c
            source/platform/config.c
        )
        target_include_directories(recomp_verify_test PRIVATE source source/emu source/platform source/game source/game/recomp)
        target_compile_definitions(recomp_verify_test PRIVATE _GNU_SOURCE USE_DYNARMIC=1)
        target_link_libraries(recomp_verify_test PRIVATE arm64_dynarmic PkgConfig::SDL3 m pthread)
        target_compile_options(recomp_verify_test PRIVATE -Wall -Wextra -Wno-unused-parameter -O2 -UNDEBUG)
        add_test(NAME recomp_verify COMMAND recomp_verify_test)
        set_tests_properties(recomp_verify PROPERTIES TIMEOUT 30)
    endif()
endif()
