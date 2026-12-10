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

#if __linux__ || _WIN32

#include "core/core.h"


#ifdef __cplusplus
extern "C" {
#endif


ATTRIBUTE_EXTERN extern const lv_obj_class_t ltd_text_row_class;
ATTRIBUTE_EXTERN extern const lv_obj_class_t ltd_text_row_text_class;
ATTRIBUTE_EXTERN extern const lv_obj_class_t ltd_text_row_button_class;


lv_obj_t* ltd_text_row_create(lv_obj_t* parent);

void ltd_text_row_set_image_simple(lv_obj_t * btn, const void * icon);

void ltd_text_row_set_image(lv_obj_t* btn, char* icon_src, int icon_w, int icon_h, char* icon_mode);

void ltd_text_row_set_title(lv_obj_t* btn, char* title);

void ltd_text_row_set_text(lv_obj_t* btn, char* text);


#ifdef __cplusplus
}
#endif

#endif