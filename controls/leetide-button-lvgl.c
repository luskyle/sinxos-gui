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

static void leetide_button_style_init(lv_style_t *style, int bgcolor, int color)
{
    lv_color_t bgcolor_obj = lv_get_color_from_hex(bgcolor);
    lv_color_t color_obj = lv_get_color_from_hex(color);

    lv_style_set_bg_color(style, bgcolor_obj);
    lv_style_set_border_width(style, 1);
    lv_style_set_border_color(style, bgcolor_obj);
    lv_style_set_border_opa(style, LV_OPA_20);
    lv_style_set_text_color(style, color_obj);
}

lv_style_t* get_primary_style_from_level(int level)
{
    lv_style_t *style = (lv_style_t *)lv_malloc(sizeof(lv_style_t));
    lv_style_init(style);

    switch (level)
    {
    case BOE_BRAND_COLOR: 
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL9, COLOR_BOE_WHITE);
        break;
    case BOE_BRAND_COLOR_LEVEL_1:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL1, COLOR_BOE_BRAND_MAIN);
        break;
    case BOE_BRAND_COLOR_LEVEL_2:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL2, COLOR_BOE_BRAND_MAIN);
        break;
    case BOE_BRAND_COLOR_LEVEL_3:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL3, COLOR_BOE_BRAND_MAIN);
        break;
    case BOE_BRAND_COLOR_LEVEL_4:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL4, COLOR_BOE_BRAND_MAIN);
        break;
    case BOE_BRAND_COLOR_LEVEL_5:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL5, COLOR_BOE_BRAND_MAIN);
        break;
    case BOE_BRAND_COLOR_LEVEL_6:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL6, COLOR_BOE_WHITE);
        break;
    case BOE_BRAND_COLOR_LEVEL_7:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL7, COLOR_BOE_WHITE);
        break;
    case BOE_BRAND_COLOR_LEVEL_8:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL8, COLOR_BOE_WHITE);
        break;
    case BOE_BRAND_COLOR_LEVEL_9:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL9, COLOR_BOE_WHITE);
        break;
    default:
        leetide_button_style_init(style, COLOR_BOE_BRAND_MAIN_LEVEL9, COLOR_BOE_WHITE);
        break;
    }

    return style;
}

lv_style_t* get_success_style_from_level(int level)
{
    lv_style_t *style = (lv_style_t *)lv_malloc(sizeof(lv_style_t));
    lv_style_init(style);

    switch (level)
    {
    case BOE_SUCCESS_COLOR: 
        leetide_button_style_init(style, COLOR_BOE_SUCCESS, COLOR_BOE_WHITE);
        break;
    case BOE_SUCCESS_COLOR_LEVEL_1:
        leetide_button_style_init(style, COLOR_BOE_SUCCESS_LEVEL1, COLOR_BOE_SUCCESS);
        break;
    case BOE_SUCCESS_COLOR_LEVEL_2:
        leetide_button_style_init(style, COLOR_BOE_SUCCESS_LEVEL2, COLOR_BOE_SUCCESS);
        break;
    default:
        leetide_button_style_init(style, COLOR_BOE_SUCCESS, COLOR_BOE_WHITE);
        break;
    }

    return style;
}

lv_style_t* get_warning_style_from_level(int level)
{
    lv_style_t *style = (lv_style_t *)lv_malloc(sizeof(lv_style_t));
    lv_style_init(style);

    switch (level)
    {
    case BOE_WARNING_COLOR: 
        leetide_button_style_init(style, COLOR_BOE_WARNING, COLOR_BOE_WHITE);
        break;
    case BOE_WARNING_COLOR_LEVEL_1:
        leetide_button_style_init(style, COLOR_BOE_WARNING_LEVEL1, COLOR_BOE_WARNING);
        break;
    case BOE_WARNING_COLOR_LEVEL_2:
        leetide_button_style_init(style, COLOR_BOE_WARNING_LEVEL2, COLOR_BOE_WARNING);
        break;
    default:
        leetide_button_style_init(style, COLOR_BOE_WARNING, COLOR_BOE_WHITE);
        break;
    }

    return style;
}

lv_style_t* get_info_style_from_level(int level)
{
    lv_style_t *style = (lv_style_t *)lv_malloc(sizeof(lv_style_t));
    lv_style_init(style);

    switch (level)
    {
    case BOE_INFO_COLOR: 
        leetide_button_style_init(style, COLOR_BOE_INFO, COLOR_BOE_WHITE);
        break;
    case BOE_INFO_COLOR_LEVEL_1:
        leetide_button_style_init(style, COLOR_BOE_INFO_LEVEL1, COLOR_BOE_INFO);
        break;
    case BOE_INFO_COLOR_LEVEL_2:
        leetide_button_style_init(style, COLOR_BOE_INFO_LEVEL2, COLOR_BOE_INFO);
        break;
    default:
        leetide_button_style_init(style, COLOR_BOE_INFO, COLOR_BOE_WHITE);
        break;
    }

    return style;
}

lv_style_t* get_danger_style_from_level(int level)
{
    lv_style_t *style = (lv_style_t *)lv_malloc(sizeof(lv_style_t));
    lv_style_init(style);

    switch (level)
    {
    case BOE_DANGER_COLOR: 
        leetide_button_style_init(style, COLOR_BOE_DANGER, COLOR_BOE_WHITE);
        break;
    case BOE_INFO_COLOR_LEVEL_1:
        leetide_button_style_init(style, COLOR_BOE_DANGER_LEVEL1, COLOR_BOE_DANGER);
        break;
    case BOE_INFO_COLOR_LEVEL_2:
        leetide_button_style_init(style, COLOR_BOE_DANGER_LEVEL2, COLOR_BOE_DANGER);
        break;
    default:
        leetide_button_style_init(style, COLOR_BOE_DANGER, COLOR_BOE_WHITE);
        break;
    }

    return style;
}

lv_obj_t* leetide_button_create(lv_obj_t* handle, char* style, int level)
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

void leetide_button_set_size(lv_obj_t* button, int w, int h)
{
    lv_return_if_fail(button != NULL);

    lv_obj_set_size(button, w, h);
}

void leetide_button_set_text(lv_obj_t* button, char* text)
{
    lv_obj_t* label = lv_label_create(button);
    lv_label_set_text(label, text);
    lv_obj_center(label);
}

void leetide_button_set_img(lv_obj_t* obj, char* icon_src, int icon_w, int icon_h, char* mode)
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
        leetide_image_set_size(img, icon_w, icon_h, mode);
        lv_obj_center(img);
    }
}

#endif