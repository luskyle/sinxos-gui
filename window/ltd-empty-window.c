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

#include "ltd-empty-window.h"

#if __linux__ || _WIN32

#if __linux__
#include <unistd.h>
#endif

#if _WIN32 || _WIN64
#include <io.h>
#include <process.h>
#endif


static lv_indev_t* mouse;
static lv_indev_t* keyboard;
static lv_indev_t* mousewheel;
static lv_display_t* display;

static char* g_title = "LEETIDE WINDOW";
static int g_width = 800;
static int g_height = 600;

lv_obj_t* ltd_empty_window_create(int width, int height)
{
    g_width = width;
    g_height = height;

    display = ltd_screen_pc_create(g_width, g_height);

    ltd_empty_window_set_title(display, g_title);

    mouse = ltd_sdl_mouse_create();
    keyboard = ltd_sdl_keyboard_create();
    mousewheel = ltd_sdl_mousewheel_create();

    return lv_screen_active();
}

lv_display_t* ltd_empty_window_get_diaplay()
{
    return display;
}

// void ltd_empty_window_set_window_size(lv_display_t* disp, int width, int height)
// {
//     lv_return_if_fail(disp != NULL);

//     lv_sdl_window_set_size(disp, width, height);
// }

void ltd_empty_window_set_title(lv_display_t* disp, char* title)
{
    ltd_screen_pc_set_title(disp, title);
}

static void lv_timer_handler_run_in_period_private(uint32_t ms)
{
    static bool handler_locked = false;
    if(handler_locked)
    {
        return;
    }

    handler_locked = true;

    static uint32_t last_tick_handle = 0;
    uint32_t curr_tick = lv_tick_get();

    if ((curr_tick - last_tick_handle) >= (ms))
    {
        last_tick_handle = curr_tick;
        lv_timer_handler();
    }

    handler_locked = false;
}

static void lv_timer_inc_run_in_period(uint32_t ms)
{
    static bool inc_locked = false;
    if(inc_locked)
    {
        return;
    }

    inc_locked = true;

    static uint32_t last_tick_inc = 0;
    uint32_t curr_tick = lv_tick_get();

    if ((curr_tick - last_tick_inc) >= (ms))
    {
        last_tick_inc = curr_tick;
        lv_tick_inc(ms);
    }

    inc_locked = false;
}

void ltd_empty_window_show()
{
    while (1)
    {
        lv_timer_inc_run_in_period(1);
        lv_timer_handler_run_in_period_private(5);
        // lv_sdl_window_push_event(display);

        // ltd_canvas_refresh();
    }
}

#endif