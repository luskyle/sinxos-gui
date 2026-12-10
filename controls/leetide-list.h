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



#ifdef __cplusplus
extern "C" {
#endif


LV_ATTRIBUTE_EXTERN_DATA extern const lv_obj_class_t leetide_list_class;
LV_ATTRIBUTE_EXTERN_DATA extern const lv_obj_class_t leetide_list_text_class;
LV_ATTRIBUTE_EXTERN_DATA extern const lv_obj_class_t leetide_list_button_class;


lv_obj_t* leetide_list_create(lv_obj_t* parent, int w, int h, char* direction);

lv_obj_t * leetide_list_create_simple(lv_obj_t * parent);

/**
 * Add text to a list
 * @param list      pointer to a list, it will be the parent of the new label
 * @param txt       text of the new label
 * @return          pointer to the created label
 */
lv_obj_t * leetide_list_add_text(lv_obj_t * list, const char * txt);


lv_obj_t * leetide_list_add_button(lv_obj_t * list, char* direction,
                                    char* icon_src, int icon_w, int icon_h, char* icon_mode, 
                                    const char * txt);

lv_obj_t * leetide_list_add_button_simple(lv_obj_t * list, const void * icon, const char * txt);

/**
 * Get text of a given list button
 * @param list      pointer to a list
 * @param btn       pointer to the button
 * @return          text of btn, if btn doesn't have text "" will be returned
 */
const char * leetide_list_get_button_text(lv_obj_t * list, lv_obj_t * btn);

/**
 * Set text of a given list button
 * @param list      pointer to a list
 * @param btn       pointer to the button
 * @param txt       pointer to the text
 * @return          text of btn, if btn doesn't have text "" will be returned
 */
void leetide_list_set_button_text(lv_obj_t * list, lv_obj_t * btn, const char * txt);

void leetide_list_set_scrollable(lv_obj_t* list, char* scrollable);


#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif
