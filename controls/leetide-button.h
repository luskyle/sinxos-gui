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
#elif CONFIG_GUI_LINUX_DESKTOP
#include <gtk-4.0/gtk/gtk.h>
#include <gtk-4.0/gtk/gtkwindow.h>
#include "styles/leetide-css-basic.h"
#include "styles/colors/color.h"
#endif


typedef enum _ButtonType{
    BTN_TYPE_BOE_TYPE = 0,
    BTN_TYPE_BOE_PLAIN = 1,
    BTN_TYPE_BOE_ROUND = 2,
    BTN_TYPE_BOE_IMGBTN = 3
}ButtonType;


#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

typedef void (*btn_event_handler) (lv_event_t*);

lv_obj_t* leetide_button_create(lv_obj_t* parent, char* style, int level);

void leetide_button_set_text(lv_obj_t* button, char* text);

void leetide_button_set_img(lv_obj_t* obj, char* icon_src, int icon_w, int icon_h, char* icon_mode);

void leetide_button_set_size(lv_obj_t* button, int w, int h);

/**
 * round button
 */

lv_obj_t* leetide_rdbutton_create(lv_obj_t* handle, char* style, int level);

void leetide_rdbutton_set_size(lv_obj_t* button, int radius);

void leetide_rdbutton_set_text(lv_obj_t* button, char* text);

void leetide_rdbutton_set_img(lv_obj_t* obj, char* icon_src, int icon_w, int icon_h, char* icon_mode);


#elif CONFIG_GUI_LINUX_DESKTOP

typedef void (*btn_event_handler) (GtkButton *button);

GtkWidget* leetide_button_create(char* context, char* style, int level);

#endif
