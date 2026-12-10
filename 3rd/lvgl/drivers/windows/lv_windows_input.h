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
 * @file lv_windows_input.h
 *
 */

#ifndef LV_WINDOWS_INPUT_H
#define LV_WINDOWS_INPUT_H

#ifdef __cplusplus
extern "C" {
#endif

/*********************
 *      INCLUDES
 *********************/

#include "lvgl/display/lv_display.h"
#include "lvgl/indev/lv_indev.h"

#if LV_USE_WINDOWS

#include <windows.h>

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/**********************
 * GLOBAL PROTOTYPES
 **********************/

/**
 * @brief Get the window handle from specific LVGL input device object.
 * @param indev The specific LVGL input device object.
 * @return The window handle from specific LVGL input device object.
*/
HWND lv_windows_get_indev_window_handle(lv_indev_t * indev);

/**
 * @brief Open a LVGL pointer input device object for the specific LVGL
 *        display object, or create it if the LVGL pointer input device
 *        object is not created or removed before.
 * @param display The specific LVGL display object.
 * @return The LVGL pointer input device object for the specific LVGL
 *         display object.
*/
lv_indev_t * lv_windows_acquire_pointer_indev(lv_display_t * display);

/**
 * @brief Open a LVGL keypad input device object for the specific LVGL
 *        display object, or create it if the LVGL keypad input device
 *        object is not created or removed before.
 * @param display The specific LVGL display object.
 * @return The LVGL keypad input device object for the specific LVGL
 *         display object.
*/
lv_indev_t * lv_windows_acquire_keypad_indev(lv_display_t * display);

/**
 * @brief Open a LVGL encoder input device object for the specific LVGL
 *        display object, or create it if the LVGL encoder input device
 *        object is not created or removed before.
 * @param display The specific LVGL display object.
 * @return The LVGL encoder input device object for the specific LVGL
 *         display object.
*/
lv_indev_t * lv_windows_acquire_encoder_indev(lv_display_t * display);

/**********************
 *      MACROS
 **********************/

#endif // LV_USE_WINDOWS

#ifdef __cplusplus
} /*extern "C"*/
#endif

#endif /*LV_WINDOWS_INPUT_H*/
