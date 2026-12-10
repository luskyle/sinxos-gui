/******************************************************************************
* MIT licence
*
* Copyright (c) 2021 LVGL Kft
* 
* Permission is hereby granted, free of charge, to any person obtaining a copy 
* of this software and associated documentation files (the “Software”), to deal 
* in the Software without restriction, including without limitation the rights 
* to use, copy, modify, merge, publish, distribute, sublicense, and/or sell 
* copies of the Software, and to permit persons to whom the Software is furnished
* to do so, subject to the following conditions:
* 
* The above copyright notice and this permission notice shall be included in all 
* copies or substantial portions of the Software.
* 
* THE SOFTWARE IS PROVIDED “AS IS”, WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, 
* INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR 
* PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE 
* FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR 
* OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER 
* DEALINGS IN THE SOFTWARE.
*
********************************************************************************/

#pragma once

#ifdef __cplusplus
extern "C" {
#endif


#include "ltd-gui-conf.h"


/* Exclude C enum and struct definitions when included by assembly code */
#ifndef __ASSEMBLY__

#if CONFIG_USE_FLOAT
typedef float lv_value_precise_t;
#else
typedef int32_t lv_value_precise_t;
#endif

/**
 * Typedefs from various lvgl modules.
 * They are defined here to avoid circular dependencies.
 */

struct _lv_obj_t;
typedef struct _lv_obj_t lv_obj_t;

typedef uint16_t lv_state_t;
typedef uint32_t lv_part_t;
typedef uint32_t lv_obj_flag_t;

struct _lv_obj_class_t;
typedef struct _lv_obj_class_t lv_obj_class_t;

struct _lv_group_t;
typedef struct _lv_group_t lv_group_t;

typedef uint8_t lv_key_t;

struct _lv_display_t;
typedef struct _lv_display_t lv_display_t;

struct _lv_layer_t;
typedef struct _lv_layer_t lv_layer_t;
struct _lv_draw_unit_t;
typedef struct _lv_draw_unit_t lv_draw_unit_t;
struct _lv_draw_task_t;
typedef struct _lv_draw_task_t lv_draw_task_t;

struct _lv_indev_t;
typedef struct _lv_indev_t lv_indev_t;

struct _lv_event_t;
typedef struct _lv_event_t lv_event_t;

struct _lv_theme_t;
typedef struct _lv_theme_t lv_theme_t;

struct _lv_anim_t;
typedef struct _lv_anim_t lv_anim_t;

struct _lv_font_t;
typedef struct _lv_font_t lv_font_t;

struct _lv_image_decoder_t;
typedef struct _lv_image_decoder_t lv_image_decoder_t;

#endif /*__ASSEMBLY__*/

#ifdef __cplusplus
} /*extern "C"*/
#endif
