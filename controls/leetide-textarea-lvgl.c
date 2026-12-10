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


#include "leetide-textarea.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH
#include "basic/basic.h"

lv_obj_t* leetide_textarea_create(lv_obj_t* parent, int w, int h)
{
    lv_obj_t* area = lv_spangroup_create(parent);

    lv_obj_set_width(area, w);
    lv_obj_set_height(area, h);

    lv_spangroup_set_align(area, LV_TEXT_ALIGN_LEFT);
    lv_spangroup_set_overflow(area, LV_SPAN_OVERFLOW_CLIP);
    lv_spangroup_set_mode(area, LV_SPAN_MODE_BREAK);

    return area;
}

void leetide_textarea_set_indent(lv_obj_t* area, int indent)
{
    lv_spangroup_set_indent(area, indent);
}

lv_obj_t* leetide_textarea_text_create(lv_obj_t* area, char* text)
{
    return lv_spangroup_new_span(area);
}

void leetide_textarea_text_update(lv_obj_t* textobj, char* text)
{
    lv_span_set_text(textobj, text);
}

void leetide_textarea_text_set_color(lv_obj_t* obj, char* rgb)
{
    lv_span_t* span = (lv_span_t*)obj;

    str_list* rgblist = str_split(rgb, ",");

    lv_return_if_fail(rgblist->size == 3);

    int r = str_to_int(rgblist->data[0]);
    int g = str_to_int(rgblist->data[1]);
    int b = str_to_int(rgblist->data[2]);

    lv_color_t color = lv_color_make(r, g, b);

    lv_style_set_text_color(&span->style, color);
}

void leetide_textarea_text_set_font_size(lv_obj_t* obj, int fontsize)
{
    lv_span_t* span = (lv_span_t*)obj;
    lv_font_t* font = lv_font_create(fontsize);

    lv_style_set_text_font(&span->style, font);
}

void leetide_textarea_text_set_underline(lv_obj_t* obj, char* underline)
{
    lv_span_t* span = (lv_span_t*)obj;

    if(str_equal(underline, "true"))
    {
        lv_style_set_text_decor(&span->style, LV_TEXT_DECOR_UNDERLINE);
    }
    else if(str_equal(underline, "false"))
    {
        lv_style_set_text_decor(&span->style, LV_TEXT_DECOR_NONE);
    }
}

void leetide_textarea_text_set_deleteline(lv_obj_t* obj, char* deleteline)
{
    lv_span_t* span = (lv_span_t*)obj;

    if(str_equal(deleteline, "true"))
    {
        lv_style_set_text_decor(&span->style, LV_TEXT_DECOR_STRIKETHROUGH);
    }
    else if(str_equal(deleteline, "false"))
    {
        lv_style_set_text_decor(&span->style, LV_TEXT_DECOR_NONE);
    }
}

#endif