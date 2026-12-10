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


lv_obj_t* leetide_textarea_create(lv_obj_t* parent, int w, int h);

void leetide_textarea_set_indent(lv_obj_t* area, int indent);

lv_obj_t* leetide_textarea_text_create(lv_obj_t* area, char* text);

void leetide_textarea_text_update(lv_obj_t* textobj, char* text);

void leetide_textarea_text_set_color(lv_obj_t* obj, char* rgb);

void leetide_textarea_text_set_font_size(lv_obj_t* obj, int fontsize);

void leetide_textarea_text_set_underline(lv_obj_t* obj, char* underline);

void leetide_textarea_text_set_deleteline(lv_obj_t* obj, char* deleteline);

#endif