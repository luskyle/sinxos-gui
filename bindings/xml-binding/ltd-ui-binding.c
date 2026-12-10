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


#if __linux__ || _WIN32

#include "ltd-ui-parser.h"
#include "basic/lv_log.h"
#include "window/window.h"
#include "controls/controls.h"
#include "basic/basic.h"

#include <stdlib.h>


static lv_obj_t* ui_create_object(ui_tree_node* node);


void ui_set_common_attribute(lv_obj_t* obj, ui_tree_node* node)
{
    char* x = ltd_ui_node_get_attribute(node, "x");
    char* y = ltd_ui_node_get_attribute(node, "y");
    char* margin_top = ltd_ui_node_get_attribute(node, "margin-top");
    char* margin_bottom = ltd_ui_node_get_attribute(node, "margin-bottom");
    char* margin_left = ltd_ui_node_get_attribute(node, "margin-left");
    char* margin_right = ltd_ui_node_get_attribute(node, "margin-right");
    char* padding_top = ltd_ui_node_get_attribute(node, "padding-top");
    char* padding_bottom = ltd_ui_node_get_attribute(node, "padding-bottom");
    char* padding_left = ltd_ui_node_get_attribute(node, "padding-left");
    char* padding_right = ltd_ui_node_get_attribute(node, "padding-right");

    if(!str_is_empty(x))
    {
        lv_obj_set_x(obj, str_to_int(x));
    }

    if(!str_is_empty(y))
    {
        lv_obj_set_y(obj, str_to_int(y));
    }

        if(!str_is_empty(margin_top))
    {
        lv_obj_set_style_margin_top(obj, str_to_int(margin_top), 0);
    }

    if(!str_is_empty(margin_bottom))
    {
        lv_obj_set_style_margin_bottom(obj, str_to_int(margin_bottom), 0);
    }

    if(!str_is_empty(margin_left))
    {
        lv_obj_set_style_margin_left(obj, str_to_int(margin_left), 0);
    }

    if(!str_is_empty(margin_right))
    {
        lv_obj_set_style_margin_right(obj, str_to_int(margin_right), 0);
    }

    if(!str_is_empty(padding_top))
    {
        lv_obj_set_style_pad_top(obj, str_to_int(padding_top), 0);
    }

    if(!str_is_empty(padding_bottom))
    {
        lv_obj_set_style_pad_bottom(obj, str_to_int(padding_bottom), 0);
    }

    if(!str_is_empty(padding_left))
    {
        lv_obj_set_style_pad_left(obj, str_to_int(padding_left), 0);
    }

    if(!str_is_empty(padding_right))
    {
        lv_obj_set_style_pad_right(obj, str_to_int(padding_right), 0);
    }
}


lv_obj_t* ui_create_window(ui_tree_node* node)
{
    char* width = ltd_ui_node_get_attribute(node, "width");
    char* height = ltd_ui_node_get_attribute(node, "height");
    char* title = ltd_ui_node_get_attribute(node, "title");

    lv_obj_t* window = NULL;

    if(lv_screen_active() == NULL)
    {
        window = ltd_empty_window_create(str_to_int(width), str_to_int(height));

        lv_display_t* display = ltd_empty_window_get_diaplay();
        ltd_empty_window_set_title(display, title);
    }
    else
    {
        window = lv_screen_active();
    }

    return window;
}

lv_obj_t* ui_create_button(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = ltd_ui_node_get_attribute(node, "width");
    char* height = ltd_ui_node_get_attribute(node, "height");
    char* text = ltd_ui_node_get_attribute(node, "text");
    char* style = ltd_ui_node_get_attribute(node, "style");
    char* level = ltd_ui_node_get_attribute(node, "level");

    char* src = ltd_ui_node_get_attribute(node, "src");
    char* imgw = ltd_ui_node_get_attribute(node, "image-width");
    char* imgh = ltd_ui_node_get_attribute(node, "image-height");
    char* mode = ltd_ui_node_get_attribute(node, "image-mode");
    

    if(node->logic_parent->object == NULL)
    {
        lv_obj_t* parent = ui_create_object(node->logic_parent);
        obj = ltd_button_create(parent, style, str_to_int(level));
    }
    else
    {
        obj = ltd_button_create(node->logic_parent->object, style, str_to_int(level));
    }

    lv_return_if_fail(obj != NULL);

    if(!str_equal(text, ""))
    {
        ltd_button_set_text(obj, text);
    }

    if(!str_equal(src, ""))
    {
        int imgwidth = str_is_empty(imgw) ? 20: str_to_int(imgw);
        int imgheight = str_is_empty(imgh) ? 20: str_to_int(imgh);
        ltd_button_set_img(obj, src, imgwidth, imgheight, mode);
    }

    ltd_button_set_size(obj, str_to_int(width), str_to_int(height));
    ui_set_common_attribute(obj, node);

    return obj;
}

lv_obj_t* ui_create_round_button(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* radius = ltd_ui_node_get_attribute(node, "radius");
    char* text = ltd_ui_node_get_attribute(node, "text");
    char* style = ltd_ui_node_get_attribute(node, "style");
    char* level = ltd_ui_node_get_attribute(node, "level");

    char* src = ltd_ui_node_get_attribute(node, "src");
    char* imgw = ltd_ui_node_get_attribute(node, "image-width");
    char* imgh = ltd_ui_node_get_attribute(node, "image-height");
    char* mode = ltd_ui_node_get_attribute(node, "image-mode");

    if(node->logic_parent->object == NULL)
    {
        lv_obj_t* parent = ui_create_object(node->logic_parent);
        obj = ltd_rdbutton_create(parent, style, str_to_int(level));
    }
    else
    {
        obj = ltd_rdbutton_create(node->logic_parent->object, style, str_to_int(level));
    }

    lv_return_if_fail(obj != NULL);

    if(!str_equal(text, ""))
    {
        ltd_rdbutton_set_text(obj, text);
    }

    if(!str_equal(src, ""))
    {
        int imgwidth = str_is_empty(imgw) ? 20: str_to_int(imgw);
        int imgheight = str_is_empty(imgh) ? 20: str_to_int(imgh);
        ltd_rdbutton_set_img(obj, src, imgwidth, imgheight, mode);
    }

    ltd_rdbutton_set_size(obj, str_to_int(radius));
    ui_set_common_attribute(obj, node);

    return obj;
}

lv_obj_t* ui_create_image(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = ltd_ui_node_get_attribute(node, "width");
    char* height = ltd_ui_node_get_attribute(node, "height");
    char* x = ltd_ui_node_get_attribute(node, "x");
    char* y = ltd_ui_node_get_attribute(node, "y");
    char* src = ltd_ui_node_get_attribute(node, "src");
    char* mode = ltd_ui_node_get_attribute(node, "mode");

    lv_obj_t* parent = NULL;
    if(node->logic_parent->object == NULL)
    {
        parent = ui_create_object(node->logic_parent);
    }
    else
    {
        parent = node->logic_parent->object;
    }

    int iwidth = str_to_int(width);
    int iheight = str_to_int(height);

    if(str_endwith(src, ".png") || str_endwith(src, ".jpg"))
    {
        obj = ltd_image_create(parent, src);
    }
    else if(str_endwith(src, ".bin"))
    {
        char driver_path[3] = {
            LV_FS_STDIO_LETTER,
            ':',
            '\0'
        };

        char* src_path = str_cat(driver_path, src);
        obj = ltd_image_create(parent, src_path);
    }
    else if(str_endwith(src, ".json"))
    {
        obj = ltd_lottie_create_from_file(obj, iwidth, iheight, src);
        ltd_lottie_set_play_mode(obj, LV_RLOTTIE_CTRL_LOOP);
    }
    else if(str_endwith(src, ".gif"))
    {
        obj = lv_gif_create(parent);
        
        char driver_path[3] = {
            LV_FS_STDIO_LETTER,
            ':',
            '\0'
        };

        char* src_path = str_cat(driver_path, src);
        lv_gif_set_src(obj, src_path);
    }

    lv_return_if_fail(obj != NULL);

width_setting:
    if(iwidth > 0 && iheight > 0)
    {
        ltd_image_set_size(obj, str_to_int(width), str_to_int(height), mode);
    }

position_setting:
    lv_obj_set_pos(obj, str_to_int(x), str_to_int(y));

end_setting:

    return obj;
}

lv_obj_t* ui_create_text(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* x = ltd_ui_node_get_attribute(node, "x");
    char* y = ltd_ui_node_get_attribute(node, "y");
    char* text = ltd_ui_node_get_attribute(node, "text");
    char* color = ltd_ui_node_get_attribute(node, "color");
    char* fontsize = ltd_ui_node_get_attribute(node, "fontsize");

    lv_obj_t* parent = NULL;
    if(node->logic_parent->object == NULL)
    {
        parent = ui_create_object(node->logic_parent);
    }
    else
    {
        parent = node->logic_parent->object;
    }

    obj = ltd_text_create(parent, text);

    lv_return_if_fail(obj != NULL);

    lv_obj_set_pos(obj, str_to_int(x), str_to_int(y));

    if(!str_is_empty(color))
    {
        ltd_text_set_color(obj, color);
    }

    if(!str_is_empty(fontsize))
    {
        ltd_text_set_font_size(obj, str_to_int(fontsize));
    }

    return obj;
}

lv_obj_t* ui_create_page(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = ltd_ui_node_get_attribute(node, "width");
    char* height = ltd_ui_node_get_attribute(node, "height");

    lv_obj_t* parent = NULL;
    if(str_equal(node->logic_parent->tag, "root"))
    {
        parent = NULL;
    }
    else
    {
        parent = node->logic_parent->object;
    }

    if(str_is_empty(width) && str_is_empty(height))
    {
        char* p_width = ltd_ui_node_get_attribute(node->logic_parent, "width");
        char* p_height = ltd_ui_node_get_attribute(node->logic_parent, "height");

        obj = ltd_page_create(parent, str_to_int(p_width), str_to_int(p_height));
    }
    else
    {
        obj = ltd_page_create(parent, str_to_int(width), str_to_int(height));
    }

    lv_return_if_fail(obj != NULL);

    return obj;
}

lv_obj_t* ui_create_list(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = ltd_ui_node_get_attribute(node, "width");
    char* height = ltd_ui_node_get_attribute(node, "height");
    char* x = ltd_ui_node_get_attribute(node, "x");
    char* y = ltd_ui_node_get_attribute(node, "y");
    char* direction = ltd_ui_node_get_attribute(node, "direction");
    char* scrollable = ltd_ui_node_get_attribute(node, "scrollable");

    lv_obj_t* parent = NULL;
    if(str_equal(node->logic_parent->tag, "root"))
    {
        parent = NULL;
    }
    else
    {
        parent = node->logic_parent->object;
    }

    if(str_is_empty(width) && str_is_empty(height))
    {
        char* p_width = ltd_ui_node_get_attribute(node->logic_parent, "width");
        char* p_height = ltd_ui_node_get_attribute(node->logic_parent, "height");

        obj = ltd_list_create(parent, str_to_int(width), str_to_int(height), direction);
    }
    else
    {
        obj = ltd_list_create(parent, str_to_int(width), str_to_int(height), direction);
    }

    lv_return_if_fail(obj != NULL);

    lv_obj_set_pos(obj, str_to_int(x), str_to_int(y));
    ltd_list_set_scrollable(obj, scrollable);

    return obj;
}

lv_obj_t* ui_create_list_button(ui_tree_node* node)
{
    lv_return_if_fail(str_equal(node->logic_parent->tag, "list"));

    lv_obj_t* obj = NULL;

    char* icon_src = ltd_ui_node_get_attribute(node, "icon-src");
    char* icon_width = ltd_ui_node_get_attribute(node, "icon-width");
    char* icon_height = ltd_ui_node_get_attribute(node, "icon-height");
    char* icon_mode = ltd_ui_node_get_attribute(node, "icon-mode");
    char* text = ltd_ui_node_get_attribute(node, "text");
    char* direction = ltd_ui_node_get_attribute(node, "direction");

    lv_obj_t* parent = parent = node->logic_parent->object;

    if(str_is_empty(icon_src))
    {
        obj = ltd_list_add_button(parent, direction, "", 0, 0, icon_mode, text);
    }
    else
    {
        lv_return_if_fail(!str_is_empty(icon_width));
        lv_return_if_fail(!str_is_empty(icon_height));
        obj = ltd_list_add_button(parent, direction, icon_src, str_to_int(icon_width), str_to_int(icon_height), icon_mode, text);
    }

    lv_return_if_fail(obj != NULL);

    ui_set_common_attribute(obj, node);

    return obj;
}

lv_obj_t* ui_create_textarea(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = ltd_ui_node_get_attribute(node, "width");
    char* height = ltd_ui_node_get_attribute(node, "height");
    char* x = ltd_ui_node_get_attribute(node, "x");
    char* y = ltd_ui_node_get_attribute(node, "y");
    char* indent = ltd_ui_node_get_attribute(node, "indent");

    lv_obj_t* parent = NULL;
    if(node->logic_parent->object == NULL)
    {
        parent = ui_create_object(node->logic_parent);
    }
    else
    {
        parent = node->logic_parent->object;
    }

    if(str_is_empty(width) && str_is_empty(height))
    {
        char* p_width = ltd_ui_node_get_attribute(node->logic_parent, "width");
        char* p_height = ltd_ui_node_get_attribute(node->logic_parent, "height");

        obj = ltd_textarea_create(parent, str_to_int(width), str_to_int(height));
    }
    else
    {
        obj = ltd_textarea_create(parent, str_to_int(width), str_to_int(height));
    }

    lv_return_if_fail(obj != NULL);

    if(!str_is_empty(indent))
    {
        ltd_textarea_set_indent(obj, str_to_int(indent));
    }

    lv_obj_set_pos(obj, str_to_int(x), str_to_int(y));

    return obj;
}

lv_obj_t* ui_create_textarea_text(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* text = ltd_ui_node_get_attribute(node, "text");
    char* color = ltd_ui_node_get_attribute(node, "color");
    char* fontsize = ltd_ui_node_get_attribute(node, "fontsize");
    char* underline = ltd_ui_node_get_attribute(node, "underline");
    char* deleteline = ltd_ui_node_get_attribute(node, "deleteline");

    if(str_equal(node->logic_parent->tag, "textarea"))
    {
        lv_obj_t* parent = node->logic_parent->object;

        obj = ltd_textarea_text_create(parent, text);
    }

    lv_return_if_fail(obj != NULL);

    ltd_textarea_text_update(obj, text);

    if(!str_is_empty(color))
    {
        ltd_textarea_text_set_color(obj, color);
    }

    if(!str_is_empty(fontsize))
    {
        ltd_textarea_text_set_font_size(obj, str_to_int(fontsize));
    }

    if(!str_is_empty(underline))
    {
        ltd_textarea_text_set_underline(obj, underline);
    }
    else if(!str_is_empty(deleteline))
    {
        ltd_textarea_text_set_deleteline(obj, deleteline);
    }

    return obj;
}

lv_obj_t* ui_create_textrow(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = ltd_ui_node_get_attribute(node, "width");
    char* height = ltd_ui_node_get_attribute(node, "height");

    char* src = ltd_ui_node_get_attribute(node, "src");
    char* imgw = ltd_ui_node_get_attribute(node, "image-width");
    char* imgh = ltd_ui_node_get_attribute(node, "image-height");
    char* mode = ltd_ui_node_get_attribute(node, "image-mode");

    char* title = ltd_ui_node_get_attribute(node, "title");
    char* text = ltd_ui_node_get_attribute(node, "text");

    if(node->logic_parent->object == NULL)
    {
        lv_obj_t* parent = ui_create_object(node->logic_parent);
        obj = ltd_text_row_create(parent);
    }
    else
    {
        obj = ltd_text_row_create(node->logic_parent->object);
    }

    lv_return_if_fail(obj != NULL);

    if(!str_equal(src, ""))
    {
        int imgwidth = str_is_empty(imgw) ? 20: str_to_int(imgw);
        int imgheight = str_is_empty(imgh) ? 20: str_to_int(imgh);
        ltd_text_row_set_image(obj, src, imgwidth, imgheight, mode);
    }

    ltd_text_row_set_title(obj, title);
    ltd_text_row_set_text(obj, text);

    if(!str_is_empty(width))
    {
        lv_obj_set_width(obj, str_to_int(width));
    }
    if(!str_is_empty(height))
    {
        lv_obj_set_height(obj, str_to_int(height));
    }

    ui_set_common_attribute(obj, node);

    return obj;
}


lv_obj_t* ui_create_object(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    if (str_equal(node->tag, "window"))
    {
        obj = ui_create_window(node);
    }
    else if (str_equal(node->tag, "button"))
    {
        obj = ui_create_button(node);
    }
    else if(str_equal(node->tag, "image"))
    {
        obj = ui_create_image(node);
    }
    else if(str_equal(node->tag, "text"))
    {
        obj = ui_create_text(node);
    }
    else if(str_equal(node->tag, "page"))
    {
        obj = ui_create_page(node);
    }
    else if(str_equal(node->tag, "list"))
    {
        obj = ui_create_list(node);
    }
    else if(str_equal(node->tag, "list.button"))
    {
        obj = ui_create_list_button(node);
    }
    else if(str_equal(node->tag, "round-button"))
    {
        obj = ui_create_round_button(node);
    }
    else if(str_equal(node->tag, "textarea"))
    {
        obj = ui_create_textarea(node);
    }
    else if(str_equal(node->tag, "textarea.text"))
    {
        obj = ui_create_textarea_text(node);
    }
    else if(str_equal(node->tag, "textrow"))
    {
        obj = ui_create_textrow(node);
    }

    node->object = obj;

    return obj;
}

void ltd_ui_lvgl_create(ui_command_list* cmdlist)
{
    for (int i = 0; i < cmdlist->size; i++)
    {
        char* tag = cmdlist->data[i]->object->tag;
        char* child_tag = cmdlist->data[i]->child->tag;

        ui_create_object(cmdlist->data[i]->child);
    }
}

ui_tree* ltd_load_ui_layout(char* xmlpath)
{
    L_XMLDocument* doc = L_XMLDocument_load(xmlpath);
    ui_tree* tree = ui_nary_tree_build(doc);

    ui_command_list* cmdlist = build_ui_command_list(tree);
    ltd_ui_lvgl_create(cmdlist);

    return tree;
}

#endif