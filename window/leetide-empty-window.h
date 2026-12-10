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

#if CONFIG_GUI_LINUX_DESKTOP

#include "controls/adw/adwaita.h"
#include "basic/basic.h"
#include "styles/styles.h"

G_BEGIN_DECLS

#define LEETIDE_TYPE_EMPTY_WINDOW (leetide_empty_window_get_type())

G_DECLARE_DERIVABLE_TYPE (LeetideEmptyWindow, leetide_empty_window, LEETIDE, EMPTY_WINDOW, AdwWindow)

struct _LeetideEmptyWindowClass
{
    AdwWindowClass parent_class;
};

GtkWidget* leetide_empty_window_create ();

void leetide_empty_window_set_window_size(LeetideEmptyWindow* self, int width, int height);

void leetide_empty_window_set_title(LeetideEmptyWindow* self, char* title);

GtkWidget* leetide_empty_window_get_container(LeetideEmptyWindow* self);

void leetide_empty_window_show(LeetideEmptyWindow* self);

float leetide_empty_window_get_radius(LeetideEmptyWindow* self);

void leetide_empty_window_set_radius(LeetideEmptyWindow* self, float radius);

int leetide_empty_window_get_width(LeetideEmptyWindow* self);

int leetide_empty_window_get_height(LeetideEmptyWindow* self);

void leetide_empty_window_set_width(LeetideEmptyWindow* self, int width);

void leetide_empty_window_set_height(LeetideEmptyWindow* self, int height);

bool leetide_empty_window_get_vbar_visiable(LeetideEmptyWindow* self);

void leetide_empty_window_set_vbar_visiable(LeetideEmptyWindow* self, bool visiable);

void leetide_empty_window_set_center_screen(LeetideEmptyWindow* self, bool center);

bool leetide_empty_window_get_center_screen(LeetideEmptyWindow* self);

G_END_DECLS


#endif


#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "3rd/lvgl/lvgl.h"
#include "icons/icons.h"


lv_obj_t* leetide_empty_window_create(int width, int height);

void leetide_empty_window_set_title(lv_display_t* disp, char* title);

lv_display_t* leetide_empty_window_get_diaplay();

void leetide_empty_window_show();

#endif