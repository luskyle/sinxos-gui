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


#include "leetide-tabs.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include <stdio.h>

lv_obj_t *tabview;
Tabs tabs_internal;

static lv_array_t array;

Tabs create_tabs(lv_obj_t *active_window_handle)
{
    tabview = lv_tabview_create(active_window_handle);
    lv_array_init(&array, 1024, sizeof(lv_obj_t));

    for (int i = 0; i < 2; i++)
    {
        char* dst_name;
        if (i == 0)
        {
            dst_name = "tab1";
        }
        else if(i == 1)
        {
            dst_name = "tab2";
        }

        lv_obj_t *tab = lv_tabview_add_tab(tabview, dst_name);
        lv_array_push_back(&array, tab);
    }

    tabs_internal.tabs = array;
    tabs_internal.tab_count = 2;

    lv_obj_clear_state(tabview, LV_STATE_FOCUSED);

    return tabs_internal;
}

Tabs add_tab(char* name)
{
    bool empty = lv_array_is_empty(&tabs_internal.tabs);
    if (empty)
    {
        return tabs_internal;
    }

    lv_obj_t* new_tab = lv_tabview_add_tab(tabview, name);
    lv_array_push_back(&array, new_tab);
    tabs_internal.tabs = array;
    tabs_internal.tab_count = lv_array_size(&array);

    return tabs_internal;
}

Tabs add_control(int index, lv_obj_t* control)
{
    bool empty = lv_array_is_empty(&tabs_internal.tabs);
    if (empty)
    {
        return tabs_internal;
    }
    
    (*control).parent = lv_array_at(&array, index);

    lv_obj_scroll_to_view_recursive(control, LV_ANIM_ON);

    return tabs_internal;
}

Tabs rename_tab(int index, char* name)
{
    lv_tabview_rename_tab(tabview, index, name);
    return tabs_internal;
}

#endif