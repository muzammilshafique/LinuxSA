#ifndef __NATIVE_LIFECYCLE_H__
#define __NATIVE_LIFECYCLE_H__

#ifdef __cplusplus
#include <cstdint>
#include <cstddef>
#else
#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#endif

#ifdef __cplusplus
extern "C" {
#endif

/* Native x86_64 standalone lifecycle queries and control */
bool native_lifecycle_is_enabled(void);
void native_lifecycle_set_enabled(bool enabled);

/* Subsystem initialization and Android JNI lifecycle replacements */
void native_lifecycle_init(void);
void native_implOnActivityCreated(void *env, void *gn, void *activity);
void native_implOnInitialSetup(void *env, void *gn, void *activity, void *assets, void *names, void *paths);
void native_implOnSurfaceCreated(void *env, void *gn);
void native_implOnSurfaceChanged(void *env, void *gn, void *surface, int width, int height);
void native_implOnResume(void *env, void *gn);

/* Native per-frame simulation, rendering pass, and window buffer swap */
int native_implOnDrawFrame(float dt, void *window);

/* Runtime metrics */
uint64_t native_lifecycle_get_frame_count(void);
float native_lifecycle_get_last_dt(void);
int native_lifecycle_get_game_state(void);
void native_lifecycle_set_game_state(int state);

#ifdef __cplusplus
}
#endif

#endif /* __NATIVE_LIFECYCLE_H__ */
