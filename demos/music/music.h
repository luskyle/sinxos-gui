#pragma once

#ifdef __cplusplus
extern "C" {
#endif


#include "../../leetide-gui.h"

/*********************
 *      DEFINES
 *********************/

#if LV_DEMO_MUSIC_LARGE
#  define LV_DEMO_MUSIC_HANDLE_SIZE  40
#else
#  define LV_DEMO_MUSIC_HANDLE_SIZE  20
#endif

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL PROTOTYPES
 **********************/

void lv_demo_music(void);
const char * _lv_demo_music_get_title(int track_id);
const char * _lv_demo_music_get_artist(int track_id);
const char * _lv_demo_music_get_genre(int track_id);
int _lv_demo_music_get_track_length(int track_id);



#ifdef __cplusplus
} /* extern "C" */
#endif
