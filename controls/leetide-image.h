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

#include <gtk-4.0/gtk/gtk.h>
#include "basic/basic.h"

GtkWidget* leetide_image_load_from_resource_name(char* name);
void leetide_image_set_from_resource_name(GtkImage* image, char* name);
char* leetide_image_find_resource_full_path(char* name);

#endif



#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "3rd/lvgl/lvgl.h"
#include "animation/leetide-animation.h"

lv_obj_t* leetide_image_create(lv_obj_t* parent, char* src);

void leetide_image_set_size(lv_obj_t* image, int w, int h, char* mode);

void leetide_image_set_scale(lv_obj_t* image, double scale);

#endif