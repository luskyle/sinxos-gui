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

#include "leetide-scene.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

static Tvg_Canvas* g_canvas = NULL; 

Tvg_Canvas* leetide_canvas_create(lv_display_t* disp, int w, int h)
{
    // tvg_engine_init(TVG_ENGINE_SW, 0);
    g_canvas = tvg_swcanvas_create();
    tvg_swcanvas_set_mempool(g_canvas, TVG_MEMPOOL_POLICY_DEFAULT);

    //set up the canvas buffer
    // uint32_t *buffer = NULL;
    // buffer = (uint32_t*) malloc(sizeof(uint32_t) * w * h);
    // if (!buffer) return;
    
    SDL_Surface* surface = lv_sdl_window_get_surface(disp);
    // tvg_swcanvas_set_target(canvas, buffer, w, w, h, TVG_COLORSPACE_ARGB8888);
    tvg_swcanvas_set_target(g_canvas, (uint32_t*)surface->pixels, 
                                    surface->w, surface->w, surface->h,
                                    TVG_COLORSPACE_ARGB8888);

    return g_canvas;
}

void leetide_canvas_refresh()
{
    lv_return_if_fail(g_canvas != NULL);

    tvg_canvas_update(g_canvas);
    tvg_canvas_draw(g_canvas);
    tvg_canvas_sync(g_canvas);
}

void leetide_canvas_update_paint(Tvg_Canvas* canvas, Tvg_Paint* paint)
{
    lv_return_if_fail(canvas != NULL);
    lv_return_if_fail(paint != NULL);

    tvg_canvas_update_paint(canvas, paint);
}

void leetide_canvas_push_paint(Tvg_Canvas* canvas, Tvg_Paint* paint)
{
    lv_return_if_fail(canvas != NULL);
    lv_return_if_fail(paint != NULL);

    tvg_canvas_push(g_canvas, paint);
}

#endif