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


#ifdef __cplusplus
extern "C" {
#endif


#include "ltd-gui-conf.h"

#include "bin/lv_bin_decoder.h"
#include "gif/lv_gif.h"

/**
 * bmp format decoder
 */

void lv_bmp_init(void);

void lv_bmp_deinit(void);

/**
 * jpeg format decoder
 */

void lv_libjpeg_turbo_init(void);

void lv_libjpeg_turbo_deinit(void);


/**
 * png format decoder
 */


void lv_libpng_init(void);

void lv_libpng_deinit(void);

void lv_lodepng_init(void);

void lv_lodepng_deinit(void);


#ifdef __cplusplus
} /* extern "C" */
#endif

