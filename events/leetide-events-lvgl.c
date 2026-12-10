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

#include "leetide-events.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "3rd/lvgl/misc/lv_log.h"

void leetide_event_add_gesture(lv_obj_t* obj, lv_event_cb_t event_cb)
{
    lv_return_if_fail(obj != NULL);

    lv_obj_add_event_cb(obj, event_cb, LV_EVENT_GESTURE, NULL);
}

void leetide_event_add_pressed(lv_obj_t* obj, lv_event_cb_t event_cb)
{
    lv_return_if_fail(obj != NULL);

    lv_obj_add_event_cb(obj, event_cb, LV_EVENT_PRESSED, NULL);
}

void leetide_event_add_pressing(lv_obj_t* obj, lv_event_cb_t event_cb)
{
    lv_return_if_fail(obj != NULL);

    lv_obj_add_event_cb(obj, event_cb, LV_EVENT_PRESSING, NULL);
}

void leetide_event_add_long_pressed(lv_obj_t* obj, lv_event_cb_t event_cb)
{
    lv_return_if_fail(obj != NULL);

    lv_obj_add_event_cb(obj, event_cb, LV_EVENT_LONG_PRESSED, NULL);
}

void leetide_event_add(lv_obj_t* obj, lv_event_cb_t event_cb, lv_event_code_t code)
{
    lv_return_if_fail(obj != NULL);

    lv_obj_add_event_cb(obj, event_cb, code, NULL);
}

void leetide_event_add_with_data(lv_obj_t* obj, lv_event_cb_t event_cb, lv_event_code_t code, void* user_data)
{
    lv_return_if_fail(obj != NULL);

    lv_obj_add_event_cb(obj, event_cb, code, user_data);
}

#endif