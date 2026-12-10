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

#include "leetide-button.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "styles/styles.h"
#include "basic/basic.h"
#include "leetide-image.h"
#include "leetide-button-private.h"

lv_obj_t* leetide_rdbutton_create(lv_obj_t* handle, char* style, int level)
{
    lv_obj_t* btn = lv_button_create(handle);

    lv_style_t* style_obj;

    if(str_equal(style, "primary"))
    {
        style_obj = get_primary_style_from_level(level);
    }
    else if (str_equal(style, "success"))
    {
        style_obj = get_success_style_from_level(level);
    }
    else if (str_equal(style, "info"))
    {
        style_obj = get_info_style_from_level(level);
    }
    else if (str_equal(style, "warning"))
    {
        style_obj = get_warning_style_from_level(level);
    }
    else if (str_equal(style, "danger"))
    {
        style_obj = get_danger_style_from_level(level);
    }
    else
    {
        style_obj = get_primary_style_from_level(level);
    }

    lv_obj_add_style(btn, style_obj, LV_STATE_DEFAULT);
    return btn;
}

void leetide_rdbutton_set_size(lv_obj_t* button, int radius)
{
    lv_return_if_fail(button != NULL);

    lv_obj_set_size(button, radius, radius);
    lv_obj_set_style_radius(button, radius, 0);
}

void leetide_rdbutton_set_text(lv_obj_t* button, char* text)
{
    lv_obj_t* label = lv_label_create(button);
    lv_label_set_text(label, text);
    lv_obj_center(label);
}

void leetide_rdbutton_set_img(lv_obj_t* obj, char* icon_src, int icon_w, int icon_h, char* icon_mode)
{
    lv_obj_t* img = NULL;

    if(str_endwith(icon_src, ".png") || str_endwith(icon_src, ".jpg"))
    {
        img = leetide_image_create(obj, icon_src);
    }
    else if(str_endwith(icon_src, ".json"))
    {
        img = leetide_lottie_animation_load(obj, icon_src, icon_w, icon_h);
    }
    else if(str_endwith(icon_src, ".gif"))
    {
        img = lv_gif_create(obj);
        
        char driver_path[3] = {
            LV_FS_STDIO_LETTER,
            ':',
            '\0'
        };

        char* src_path = str_cat(driver_path, icon_src);
        lv_gif_set_src(img, src_path);
    }

    if(img != NULL)
    {
        leetide_image_set_size(img, icon_w, icon_h, icon_mode);
        lv_obj_center(img);
    }
}

#endif