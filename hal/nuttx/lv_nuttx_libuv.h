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

/**
 * @file lv_nuttx_libuv.h
 *
 */

#ifndef LV_NUTTX_LIBUV_H
#define LV_NUTTX_LIBUV_H

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#include "core/display/lv_display.h"
#include "hal/lv_indev.h"

#if CONFIG_USE_NUTTX

#if CONFIG_USE_NUTTX_LIBUV

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

typedef struct {
    void * loop;
    lv_display_t * disp;
    lv_indev_t * indev;
} lv_nuttx_uv_t;

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/**
 * Initialize the uv_loop using the provided configuration information.
 * @param uv_info Pointer to the lv_nuttx_uv_t structure to be initialized.
 */
void * lv_nuttx_uv_init(lv_nuttx_uv_t * uv_info);

/**
 * Deinitialize the uv_loop configuration for NuttX porting layer.
 * @param data Pointer to user data.
 */
void lv_nuttx_uv_deinit(void ** data);

/**********************
 *      MACROS
 **********************/

#endif /*CONFIG_USE_NUTTX_LIBUV*/

#endif /*CONFIG_USE_NUTTX*/

#ifdef __cplusplus
} /* extern "C" */
#endif

#endif /*LV_NUTTX_LIBUV_H*/
