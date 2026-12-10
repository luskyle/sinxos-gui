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

#include "3rd/lvgl/lvgl.h"

typedef struct _Tabs
{
    lv_array_t tabs;
    int tab_count;
}Tabs;

Tabs create_tabs(lv_obj_t* active_window_handle);
Tabs add_tab(char* name);
Tabs add_control(int index, lv_obj_t* control);
Tabs rename_tab(int index, char* name);

#endif
