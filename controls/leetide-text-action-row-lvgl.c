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

#include "leetide-list.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "3rd/lvgl/misc/lv_log.h"
#include "3rd/lvgl/layouts/flex/lv_flex.h"
#include "3rd/lvgl/display/lv_display.h"
#include "3rd/lvgl/widgets/label/lv_label.h"
#include "3rd/lvgl/widgets/image/lv_image.h"
#include "3rd/lvgl/widgets/button/lv_button.h"

#include "leetide-image.h"
#include "basic/basic.h"


const lv_obj_class_t leetide_text_row_class = {
    .base_class = &lv_button_class,
    .width_def = 400,
    .height_def = LV_SIZE_CONTENT,
    .name = "text-row",
};

const lv_obj_class_t leetide_text_row_title_class = {
    .base_class = &lv_label_class,
    .width_def = LV_SIZE_CONTENT,
    .height_def = LV_SIZE_CONTENT,
    .name = "text-row-title",
};

const lv_obj_class_t leetide_text_row_text_class = {
    .base_class = &lv_label_class,
    .width_def = LV_PCT(20),
    .height_def = LV_SIZE_CONTENT,
    .name = "text-row-text",
};


lv_obj_t* leetide_text_row_create(lv_obj_t* parent)
{
    LV_LOG_INFO("begin");
    lv_obj_t * obj = lv_obj_class_create_obj(&leetide_text_row_class, parent);
    lv_obj_class_init_obj(obj);
    lv_obj_set_flex_flow(obj, LV_FLEX_FLOW_ROW);
    lv_obj_set_flex_align(obj, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER, 0);
    lv_obj_set_style_pad_column(obj, 20, 0);

    return obj;
}

void leetide_text_row_set_image_simple(lv_obj_t * btn, const void * icon)
{
#if LV_USE_IMAGE
    if(icon) {
        lv_obj_t * img = lv_image_create(btn);
        lv_image_set_src(img, icon);
    }
#endif
}

void leetide_text_row_set_image(lv_obj_t* btn, char* icon_src, int icon_w, int icon_h, char* icon_mode)
{
#if LV_USE_IMAGE

    lv_obj_t* img = NULL;

    if(str_endwith(icon_src, ".png") || str_endwith(icon_src, ".jpg"))
    {
        img = leetide_image_create(btn, icon_src);
    }
    else if(str_endwith(icon_src, ".json"))
    {
        img = leetide_lottie_animation_load(btn, icon_src, icon_w, icon_h);
    }
    else if(str_endwith(icon_src, ".gif"))
    {
        img = lv_gif_create(btn);
        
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
    }
#endif
}

void leetide_text_row_set_title(lv_obj_t* btn, char* title)
{
    if(title) {

        // lv_obj_t* label = lv_obj_class_create_obj(&leetide_text_row_title_class, btn);
        // lv_obj_class_init_obj(label);

        lv_obj_t* label = lv_label_create(btn);

        lv_label_set_text(label, title);
        lv_label_set_long_mode(label, LV_LABEL_LONG_WRAP);
        lv_obj_set_flex_grow(label, 2);
        
    }
}

void leetide_text_row_set_text(lv_obj_t* btn, char* text)
{
    if(text) {

        lv_obj_t* label = lv_obj_class_create_obj(&leetide_text_row_text_class, btn);
        lv_obj_class_init_obj(label);

        lv_label_set_text(label, text);
        lv_label_set_long_mode(label, LV_LABEL_LONG_WRAP);
        lv_obj_set_flex_grow(label, 2);
        lv_obj_set_style_text_align(label, LV_TEXT_ALIGN_RIGHT, 0);
    }
}

#endif