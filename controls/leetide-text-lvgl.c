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


#include "leetide-text.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "basic/basic.h"
#include "3rd/lvgl/misc/lv_log.h"

lv_obj_t* leetide_text_create(lv_obj_t* parent, char* text)
{
    lv_obj_t* label = lv_label_create(parent);
    lv_label_set_text(label, text);
    return label;
}

void leetide_text_set_color(lv_obj_t* obj, char* rgb)
{
    str_list* rgblist = str_split(rgb, ",");

    lv_return_if_fail(rgblist->size == 3);

    int r = str_to_int(rgblist->data[0]);
    int g = str_to_int(rgblist->data[1]);
    int b = str_to_int(rgblist->data[2]);

    lv_color_t color = lv_color_make(r, g, b);
    lv_obj_set_style_text_color(obj, color, 0);
}

void leetide_text_set_font_size(lv_obj_t* obj, int fontsize)
{
    lv_font_t* font = lv_font_create(fontsize);
    lv_obj_set_style_text_font(obj, font, 0);
}


#endif