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

#include "adw/adwaita.h"
#include "leetide-image.h"

GtkWidget* leetide_text_action_row_create();
void leetide_text_action_row_set_logo_from_resource(GtkWidget* row, char* resource_name);
void leetide_text_action_row_set_title(GtkWidget* row, char* title);
void leetide_text_action_row_set_content(GtkWidget* row, char* content);

#endif



#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "3rd/lvgl/lvgl.h"


#ifdef __cplusplus
extern "C" {
#endif


LV_ATTRIBUTE_EXTERN_DATA extern const lv_obj_class_t leetide_text_row_class;
LV_ATTRIBUTE_EXTERN_DATA extern const lv_obj_class_t leetide_text_row_text_class;
LV_ATTRIBUTE_EXTERN_DATA extern const lv_obj_class_t leetide_text_row_button_class;


lv_obj_t* leetide_text_row_create(lv_obj_t* parent);

void leetide_text_row_set_image_simple(lv_obj_t * btn, const void * icon);

void leetide_text_row_set_image(lv_obj_t* btn, char* icon_src, int icon_w, int icon_h, char* icon_mode);

void leetide_text_row_set_title(lv_obj_t* btn, char* title);

void leetide_text_row_set_text(lv_obj_t* btn, char* text);


#ifdef __cplusplus
}
#endif

#endif