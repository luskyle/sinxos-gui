/*************************************************************************************
* 
* LGPL Licence
* 
* Copyright (C) 2024-2029 luzhanhui, BOE. All right reserved.
*
* leetide-ext-gui is free software: you can redistribute it and/or modify 
* it under the terms of the GNU Lesser General Public License as published by 
* the Free Software Foundation, either version 3 of the License, or 
* (at your option) any later version.
*
* This program is distributed in the hope that it will be useful, but
* WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY 
* or FITNESS FOR A PARTICULAR PURPOSE. See the GNU Lesser General Public License for 
* more details.
*
* You should have received a copy of the GNU Lesser General Public License along 
* with leetide-ext-gui. If not, see <https://www.gnu.org/licenses/>.
*
*************************************************************************************/

#pragma once

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#ifdef __cplusplus
extern "C" {
#endif


#include "lvgl/lvgl.h"
#include "thorvg_capi.h"
#include <SDL2/SDL.h>
#include <SDL2/SDL_syswm.h>

#include <dirent.h>
#include <unistd.h>
#include <limits.h>
#include <sys/stat.h>

Tvg_Canvas* leetide_canvas_create(lv_display_t* disp, int w, int h);

void leetide_canvas_push_paint(Tvg_Canvas* canvas, Tvg_Paint* paint);

void leetide_canvas_update_paint(Tvg_Canvas* canvas, Tvg_Paint* paint);

void leetide_canvas_refresh();

Tvg_Paint* leetide_scene_create();

Tvg_Paint* leetide_scene_add_picture(Tvg_Paint* scene, char* path, int w, int h, int x, int y);

Tvg_Paint* leetide_scene_set_background(Tvg_Paint* scene, int w, int h, int r, int g, int b, int opacity, int blur);

#ifdef __cplusplus
}
#endif

#endif