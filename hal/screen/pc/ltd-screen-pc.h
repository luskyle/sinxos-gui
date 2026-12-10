#pragma once

#ifdef __cplusplus
extern "C" {
#endif

#include "ltd-gui-conf.h"


#if CONFIG_USE_SDL

#include "core/display/lv_display.h"
#include "hal/lv_indev.h"


lv_display_t * ltd_screen_pc_create(int32_t hor_res, int32_t ver_res);

/*0: Light mode; 1: Dark mode*/
void ltd_screen_pc_set_theme(lv_display_t* disp, int theme);

void ltd_screen_pc_show(lv_display_t * disp);

void ltd_screen_pc_set_size(lv_display_t* disp, int w, int h);

void ltd_screen_pc_set_zoom(lv_display_t * disp, uint8_t zoom);

uint8_t ltd_screen_pc_get_zoom(lv_display_t * disp);

void ltd_screen_pc_set_title(lv_display_t * disp, const char * title);

void * ltd_screen_pc_get_renderer(lv_display_t * disp);

void* ltd_screen_pc_get_surface(lv_display_t * disp);


lv_display_t * ltd_sdl_get_disp_from_win_id(uint32_t win_id);


#endif

#ifdef __cplusplus
} /* extern "C" */
#endif
