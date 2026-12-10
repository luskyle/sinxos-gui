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

#include "leetide-lottie.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

lv_obj_t* leetide_lottie_animation_load(lv_obj_t* parent, char* filepath, int width, int height)
{
    lv_obj_t* lottie = lv_rlottie_create_from_file(parent, width, height, filepath);
    lv_rlottie_set_play_mode(lottie, LV_RLOTTIE_CTRL_LOOP);

    return lottie;
}

void leetide_lottie_animation_pause(lv_obj_t* lottie)
{
    lv_rlottie_set_play_mode(lottie, LV_RLOTTIE_CTRL_PAUSE);
}

void leetide_lottie_animation_play_once(lv_obj_t* lottie)
{
    lv_rlottie_set_play_mode(lottie, LV_RLOTTIE_CTRL_PLAY);
}

void leetide_lottie_animation_play_loop(lv_obj_t* lottie)
{
    lv_rlottie_set_play_mode(lottie, LV_RLOTTIE_CTRL_LOOP);
}

void leetide_lottie_animation_play_forward(lv_obj_t* lottie)
{
    lv_rlottie_set_play_mode(lottie, LV_RLOTTIE_CTRL_FORWARD);
}

void leetide_lottie_animation_play_backward(lv_obj_t* lottie)
{
    lv_rlottie_set_play_mode(lottie, LV_RLOTTIE_CTRL_BACKWARD);
}


#endif