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


const lv_obj_class_t leetide_list_class = {
    .base_class = &lv_obj_class,
    .width_def = (LV_DPI_DEF * 3) / 2,
    .height_def = LV_DPI_DEF * 2,
    .name = "list",
};

const lv_obj_class_t leetide_list_button_class = {
    .base_class = &lv_button_class,
    .width_def = LV_PCT(100),
    .height_def = LV_SIZE_CONTENT,
    .name = "list-btn",
};

const lv_obj_class_t leetide_list_text_class = {
    .base_class = &lv_label_class,
    .width_def = LV_PCT(100),
    .height_def = LV_SIZE_CONTENT,
    .name = "list-text",
};


lv_obj_t* leetide_list_create(lv_obj_t* parent, int w, int h, char* direction)
{
    LV_LOG_INFO("begin");
    lv_obj_t * obj = lv_obj_class_create_obj(&leetide_list_class, parent);
    lv_obj_class_init_obj(obj);

    if(str_equal(direction, "h"))
    {
        lv_obj_set_flex_flow(obj, LV_FLEX_FLOW_ROW);
    }
    else
    {
        lv_obj_set_flex_flow(obj, LV_FLEX_FLOW_COLUMN);
    }

    lv_obj_set_size(obj, w, h);

    return obj;
}

lv_obj_t * leetide_list_create_simple(lv_obj_t * parent)
{
    LV_LOG_INFO("begin");
    lv_obj_t * obj = lv_obj_class_create_obj(&leetide_list_class, parent);
    lv_obj_class_init_obj(obj);
    lv_obj_set_flex_flow(obj, LV_FLEX_FLOW_COLUMN);
    return obj;
}

lv_obj_t * leetide_list_add_text(lv_obj_t * list, const char * txt)
{
    lv_return_if_fail(list != NULL);
    LV_LOG_INFO("begin");

    lv_obj_t * obj = lv_obj_class_create_obj(&leetide_list_text_class, list);
    lv_obj_class_init_obj(obj);
    lv_label_set_text(obj, txt);
    return obj;
}

lv_obj_t * leetide_list_add_button_simple(lv_obj_t * list, const void * icon, const char * txt)
{
    LV_LOG_INFO("begin");
    lv_obj_t * obj = lv_obj_class_create_obj(&leetide_list_button_class, list);
    lv_obj_class_init_obj(obj);
    lv_obj_set_flex_flow(obj, LV_FLEX_FLOW_ROW);

#if LV_USE_IMAGE == 1
    if(icon) {
        lv_obj_t * img = lv_image_create(obj);
        lv_image_set_src(img, icon);
    }
#endif

    if(txt) {
        lv_obj_t * label = lv_label_create(obj);
        lv_label_set_text(label, txt);
        lv_label_set_long_mode(label, LV_LABEL_LONG_SCROLL_CIRCULAR);
        lv_obj_set_flex_grow(label, 1);
    }

    return obj;
}

lv_obj_t * leetide_list_add_button(lv_obj_t * list,
                                    char* direction,
                                    char* icon_src, int icon_w, int icon_h, char* icon_mode, 
                                    const char * txt)
{
    LV_LOG_INFO("begin");
    lv_obj_t * obj = lv_obj_class_create_obj(&leetide_list_button_class, list);
    lv_obj_class_init_obj(obj);

    if(str_equal(direction, "v"))
    {
        lv_obj_set_flex_flow(obj, LV_FLEX_FLOW_COLUMN);
    }
    else
    {
        lv_obj_set_flex_flow(obj, LV_FLEX_FLOW_ROW);
    }
    lv_obj_set_flex_align(obj, LV_FLEX_ALIGN_START, LV_FLEX_ALIGN_CENTER, 0);

#if LV_USE_IMAGE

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
    }
#endif

    if(txt) {
        lv_obj_t * label = lv_label_create(obj);
        lv_label_set_text(label, txt);
        lv_label_set_long_mode(label, LV_LABEL_LONG_SCROLL_CIRCULAR);
    }

    return obj;
}

const char * leetide_list_get_button_text(lv_obj_t * list, lv_obj_t * btn)
{
    LV_UNUSED(list);
    uint32_t i;
    for(i = 0; i < lv_obj_get_child_count(btn); i++) {
        lv_obj_t * child = lv_obj_get_child(btn, i);
        if(lv_obj_check_type(child, &lv_label_class)) {
            return lv_label_get_text(child);
        }
    }

    return "";
}

void leetide_list_set_button_text(lv_obj_t * list, lv_obj_t * btn, const char * txt)
{
    LV_UNUSED(list);
    uint32_t i;
    for(i = 0; i < lv_obj_get_child_count(btn); i++) {
        lv_obj_t * child = lv_obj_get_child(btn, i);
        if(lv_obj_check_type(child, &lv_label_class)) {
            lv_label_set_text(child, txt);
            return;
        }
    }
}

void leetide_list_set_scrollable(lv_obj_t* list, char* scrollable)
{
    if(str_equal(scrollable, "false"))
    {
        lv_obj_remove_flag(list, LV_OBJ_FLAG_SCROLLABLE);
    }
    else if(str_equal(scrollable, "true"))
    {
        lv_obj_add_flag(list, LV_OBJ_FLAG_SCROLLABLE);
    }
}

#endif