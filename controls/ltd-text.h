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

#include "ltd-gui-conf.h"

#include <stdarg.h>
#include "core/core.h"
#include "core/lv_obj.h"
#include "core/font/lv_font.h"
#include "core/font/lv_symbol_def.h"
#include "core/misc/lv_text.h"
#include "core/draw/lv_draw.h"


/** Long mode behaviors. Used in 'lv_label_ext_t'*/
enum _ltd_text_long_mode_t {
    LV_LABEL_LONG_WRAP,             /**< Keep the object width, wrap lines longer than object width and expand the object height*/
    LV_LABEL_LONG_DOT,              /**< Keep the size and write dots at the end if the text is too long*/
    LV_LABEL_LONG_SCROLL,           /**< Keep the size and roll the text back and forth*/
    LV_LABEL_LONG_SCROLL_CIRCULAR,  /**< Keep the size and roll the text circularly*/
    LV_LABEL_LONG_CLIP,             /**< Keep the size and clip the text out of it*/
};

typedef uint8_t ltd_text_long_mode_t;

ATTRIBUTE_EXTERN extern const lv_obj_class_t ltd_text_class;


/**
 * PUBLIC FUNCTIONS
 */


lv_obj_t* ltd_text_create(lv_obj_t* parent, char* text);

/**
 * Set a new text for a label. Memory will be allocated to store the text by the label.
 * @param obj           pointer to a label object
 * @param text          '\0' terminated character string. NULL to refresh with the current text.
 */
void ltd_text_set_text(lv_obj_t * obj, const char * text);

/**
 * Get the text of a label
 * @param obj       pointer to a label object
 * @return          the text of the label
 */
char * ltd_text_get_text(const lv_obj_t * obj);

/**
 * Set a new formatted text for a label. Memory will be allocated to store the text by the label.
 * @param obj           pointer to a label object
 * @param fmt           `printf`-like format
 * @example ltd_text_set_text_fmt(label1, "%d user", user_num);
 */
void ltd_text_set_text_fmt(lv_obj_t * obj, const char * fmt, ...) LV_FORMAT_ATTRIBUTE(2, 3);

void ltd_text_set_color(lv_obj_t* obj, char* rgb);

void ltd_text_set_font_size(lv_obj_t* obj, int fontsize);


#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif