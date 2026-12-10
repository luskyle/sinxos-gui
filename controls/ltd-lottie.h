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


#include "basic/lv_timer.h"
#include "core/core.h"
#include "core/misc/lv_types.h"
#include "ltd-gui-conf.h"
#include "ltd-image.h"
#include <rlottie_capi.h>


typedef enum {
    LV_RLOTTIE_CTRL_FORWARD  = 0,
    LV_RLOTTIE_CTRL_BACKWARD = 1,
    LV_RLOTTIE_CTRL_PAUSE    = 2,
    LV_RLOTTIE_CTRL_PLAY     = 0, /* Yes, play = 0 is the default mode */
    LV_RLOTTIE_CTRL_LOOP     = 8,
} lv_rlottie_ctrl_t;


lv_obj_t * ltd_lottie_create_from_file(lv_obj_t * parent, int32_t width, int32_t height, const char * path);

void ltd_lottie_set_play_mode(lv_obj_t * rlottie, const lv_rlottie_ctrl_t ctrl);


#ifdef __cplusplus
} /* extern "C" */
#endif

#endif
