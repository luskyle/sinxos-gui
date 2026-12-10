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

#ifdef __cplusplus
extern "C" {
#endif


#include "core/core.h"
#include "core/lv_obj.h"
#include "ltd-gui-conf.h"


typedef enum _ButtonType{
    BTN_TYPE_BOE_TYPE = 0,
    BTN_TYPE_BOE_PLAIN = 1,
    BTN_TYPE_BOE_ROUND = 2,
    BTN_TYPE_BOE_IMGBTN = 3
}ButtonType;


typedef struct {
    lv_obj_t obj;
} lv_button_t;

ATTRIBUTE_EXTERN extern const lv_obj_class_t lv_button_class;

/**
 * general button
 */

typedef void (*btn_event_handler) (lv_event_t*);

lv_obj_t* ltd_button_create(lv_obj_t* parent, char* style, int level);

void ltd_button_set_text(lv_obj_t* button, char* text);

void ltd_button_set_img(lv_obj_t* obj, char* icon_src, int icon_w, int icon_h, char* icon_mode);

void ltd_button_set_size(lv_obj_t* button, int w, int h);

void ltd_button_set_radius(lv_obj_t* button, int radius);

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /* CONFIG_USE_BUTTON */