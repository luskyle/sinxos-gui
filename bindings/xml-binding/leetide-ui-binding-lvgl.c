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


#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "leetide-ui-parser.h"
#include "3rd/lvgl/misc/lv_log.h"
#include "window/window.h"
#include "controls/controls.h"
#include "basic/basic.h"

#include <stdlib.h>


static lv_obj_t* ui_create_object(ui_tree_node* node);


void ui_set_common_attribute(lv_obj_t* obj, ui_tree_node* node)
{
    char* x = leetide_ui_node_get_attribute(node, "x");
    char* y = leetide_ui_node_get_attribute(node, "y");
    char* margin_top = leetide_ui_node_get_attribute(node, "margin-top");
    char* margin_bottom = leetide_ui_node_get_attribute(node, "margin-bottom");
    char* margin_left = leetide_ui_node_get_attribute(node, "margin-left");
    char* margin_right = leetide_ui_node_get_attribute(node, "margin-right");
    char* padding_top = leetide_ui_node_get_attribute(node, "padding-top");
    char* padding_bottom = leetide_ui_node_get_attribute(node, "padding-bottom");
    char* padding_left = leetide_ui_node_get_attribute(node, "padding-left");
    char* padding_right = leetide_ui_node_get_attribute(node, "padding-right");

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
    char* width = leetide_ui_node_get_attribute(node, "width");
    char* height = leetide_ui_node_get_attribute(node, "height");
    char* title = leetide_ui_node_get_attribute(node, "title");

    lv_obj_t* window = NULL;

    if(lv_screen_active() == NULL)
    {
        window = leetide_empty_window_create(str_to_int(width), str_to_int(height));

        lv_display_t* display = leetide_empty_window_get_diaplay();
        leetide_empty_window_set_title(display, title);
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

    char* width = leetide_ui_node_get_attribute(node, "width");
    char* height = leetide_ui_node_get_attribute(node, "height");
    char* text = leetide_ui_node_get_attribute(node, "text");
    char* style = leetide_ui_node_get_attribute(node, "style");
    char* level = leetide_ui_node_get_attribute(node, "level");

    char* src = leetide_ui_node_get_attribute(node, "src");
    char* imgw = leetide_ui_node_get_attribute(node, "image-width");
    char* imgh = leetide_ui_node_get_attribute(node, "image-height");
    char* mode = leetide_ui_node_get_attribute(node, "image-mode");
    

    if(node->logic_parent->object == NULL)
    {
        lv_obj_t* parent = ui_create_object(node->logic_parent);
        obj = leetide_button_create(parent, style, str_to_int(level));
    }
    else
    {
        obj = leetide_button_create(node->logic_parent->object, style, str_to_int(level));
    }

    lv_return_if_fail(obj != NULL);

    if(!str_equal(text, ""))
    {
        leetide_button_set_text(obj, text);
    }

    if(!str_equal(src, ""))
    {
        int imgwidth = str_is_empty(imgw) ? 20: str_to_int(imgw);
        int imgheight = str_is_empty(imgh) ? 20: str_to_int(imgh);
        leetide_button_set_img(obj, src, imgwidth, imgheight, mode);
    }

    leetide_button_set_size(obj, str_to_int(width), str_to_int(height));
    ui_set_common_attribute(obj, node);

    return obj;
}

lv_obj_t* ui_create_round_button(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* radius = leetide_ui_node_get_attribute(node, "radius");
    char* text = leetide_ui_node_get_attribute(node, "text");
    char* style = leetide_ui_node_get_attribute(node, "style");
    char* level = leetide_ui_node_get_attribute(node, "level");

    char* src = leetide_ui_node_get_attribute(node, "src");
    char* imgw = leetide_ui_node_get_attribute(node, "image-width");
    char* imgh = leetide_ui_node_get_attribute(node, "image-height");
    char* mode = leetide_ui_node_get_attribute(node, "image-mode");

    if(node->logic_parent->object == NULL)
    {
        lv_obj_t* parent = ui_create_object(node->logic_parent);
        obj = leetide_rdbutton_create(parent, style, str_to_int(level));
    }
    else
    {
        obj = leetide_rdbutton_create(node->logic_parent->object, style, str_to_int(level));
    }

    lv_return_if_fail(obj != NULL);

    if(!str_equal(text, ""))
    {
        leetide_rdbutton_set_text(obj, text);
    }

    if(!str_equal(src, ""))
    {
        int imgwidth = str_is_empty(imgw) ? 20: str_to_int(imgw);
        int imgheight = str_is_empty(imgh) ? 20: str_to_int(imgh);
        leetide_rdbutton_set_img(obj, src, imgwidth, imgheight, mode);
    }

    leetide_rdbutton_set_size(obj, str_to_int(radius));
    ui_set_common_attribute(obj, node);

    return obj;
}

lv_obj_t* ui_create_image(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = leetide_ui_node_get_attribute(node, "width");
    char* height = leetide_ui_node_get_attribute(node, "height");
    char* x = leetide_ui_node_get_attribute(node, "x");
    char* y = leetide_ui_node_get_attribute(node, "y");
    char* src = leetide_ui_node_get_attribute(node, "src");
    char* mode = leetide_ui_node_get_attribute(node, "mode");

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
        obj = leetide_image_create(parent, src);
    }
    else if(str_endwith(src, ".json"))
    {
        obj = leetide_lottie_animation_load(parent, src, iwidth, iheight);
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
        leetide_image_set_size(obj, str_to_int(width), str_to_int(height), mode);
    }

position_setting:
    lv_obj_set_pos(obj, str_to_int(x), str_to_int(y));

end_setting:

    return obj;
}

lv_obj_t* ui_create_text(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* x = leetide_ui_node_get_attribute(node, "x");
    char* y = leetide_ui_node_get_attribute(node, "y");
    char* text = leetide_ui_node_get_attribute(node, "text");
    char* color = leetide_ui_node_get_attribute(node, "color");
    char* fontsize = leetide_ui_node_get_attribute(node, "fontsize");

    lv_obj_t* parent = NULL;
    if(node->logic_parent->object == NULL)
    {
        parent = ui_create_object(node->logic_parent);
    }
    else
    {
        parent = node->logic_parent->object;
    }

    obj = leetide_text_create(parent, text);

    lv_return_if_fail(obj != NULL);

    lv_obj_set_pos(obj, str_to_int(x), str_to_int(y));

    if(!str_is_empty(color))
    {
        leetide_text_set_color(obj, color);
    }

    if(!str_is_empty(fontsize))
    {
        leetide_text_set_font_size(obj, str_to_int(fontsize));
    }

    return obj;
}

lv_obj_t* ui_create_page(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = leetide_ui_node_get_attribute(node, "width");
    char* height = leetide_ui_node_get_attribute(node, "height");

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
        char* p_width = leetide_ui_node_get_attribute(node->logic_parent, "width");
        char* p_height = leetide_ui_node_get_attribute(node->logic_parent, "height");

        obj = leetide_page_create(parent, str_to_int(p_width), str_to_int(p_height));
    }
    else
    {
        obj = leetide_page_create(parent, str_to_int(width), str_to_int(height));
    }

    lv_return_if_fail(obj != NULL);

    return obj;
}

lv_obj_t* ui_create_list(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = leetide_ui_node_get_attribute(node, "width");
    char* height = leetide_ui_node_get_attribute(node, "height");
    char* x = leetide_ui_node_get_attribute(node, "x");
    char* y = leetide_ui_node_get_attribute(node, "y");
    char* direction = leetide_ui_node_get_attribute(node, "direction");
    char* scrollable = leetide_ui_node_get_attribute(node, "scrollable");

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
        char* p_width = leetide_ui_node_get_attribute(node->logic_parent, "width");
        char* p_height = leetide_ui_node_get_attribute(node->logic_parent, "height");

        obj = leetide_list_create(parent, str_to_int(width), str_to_int(height), direction);
    }
    else
    {
        obj = leetide_list_create(parent, str_to_int(width), str_to_int(height), direction);
    }

    lv_return_if_fail(obj != NULL);

    lv_obj_set_pos(obj, str_to_int(x), str_to_int(y));
    leetide_list_set_scrollable(obj, scrollable);

    return obj;
}

lv_obj_t* ui_create_list_button(ui_tree_node* node)
{
    lv_return_if_fail(str_equal(node->logic_parent->tag, "list"));

    lv_obj_t* obj = NULL;

    char* icon_src = leetide_ui_node_get_attribute(node, "icon-src");
    char* icon_width = leetide_ui_node_get_attribute(node, "icon-width");
    char* icon_height = leetide_ui_node_get_attribute(node, "icon-height");
    char* icon_mode = leetide_ui_node_get_attribute(node, "icon-mode");
    char* text = leetide_ui_node_get_attribute(node, "text");
    char* direction = leetide_ui_node_get_attribute(node, "direction");

    lv_obj_t* parent = parent = node->logic_parent->object;

    if(str_is_empty(icon_src))
    {
        obj = leetide_list_add_button(parent, direction, "", 0, 0, icon_mode, text);
    }
    else
    {
        lv_return_if_fail(!str_is_empty(icon_width));
        lv_return_if_fail(!str_is_empty(icon_height));
        obj = leetide_list_add_button(parent, direction, icon_src, str_to_int(icon_width), str_to_int(icon_height), icon_mode, text);
    }

    lv_return_if_fail(obj != NULL);

    ui_set_common_attribute(obj, node);

    return obj;
}

lv_obj_t* ui_create_textarea(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = leetide_ui_node_get_attribute(node, "width");
    char* height = leetide_ui_node_get_attribute(node, "height");
    char* x = leetide_ui_node_get_attribute(node, "x");
    char* y = leetide_ui_node_get_attribute(node, "y");
    char* indent = leetide_ui_node_get_attribute(node, "indent");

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
        char* p_width = leetide_ui_node_get_attribute(node->logic_parent, "width");
        char* p_height = leetide_ui_node_get_attribute(node->logic_parent, "height");

        obj = leetide_textarea_create(parent, str_to_int(width), str_to_int(height));
    }
    else
    {
        obj = leetide_textarea_create(parent, str_to_int(width), str_to_int(height));
    }

    lv_return_if_fail(obj != NULL);

    if(!str_is_empty(indent))
    {
        leetide_textarea_set_indent(obj, str_to_int(indent));
    }

    lv_obj_set_pos(obj, str_to_int(x), str_to_int(y));

    return obj;
}

lv_obj_t* ui_create_textarea_text(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* text = leetide_ui_node_get_attribute(node, "text");
    char* color = leetide_ui_node_get_attribute(node, "color");
    char* fontsize = leetide_ui_node_get_attribute(node, "fontsize");
    char* underline = leetide_ui_node_get_attribute(node, "underline");
    char* deleteline = leetide_ui_node_get_attribute(node, "deleteline");

    if(str_equal(node->logic_parent->tag, "textarea"))
    {
        lv_obj_t* parent = node->logic_parent->object;

        obj = leetide_textarea_text_create(parent, text);
    }

    lv_return_if_fail(obj != NULL);

    leetide_textarea_text_update(obj, text);

    if(!str_is_empty(color))
    {
        leetide_textarea_text_set_color(obj, color);
    }

    if(!str_is_empty(fontsize))
    {
        leetide_textarea_text_set_font_size(obj, str_to_int(fontsize));
    }

    if(!str_is_empty(underline))
    {
        leetide_textarea_text_set_underline(obj, underline);
    }
    else if(!str_is_empty(deleteline))
    {
        leetide_textarea_text_set_deleteline(obj, deleteline);
    }

    return obj;
}

lv_obj_t* ui_create_textrow(ui_tree_node* node)
{
    lv_obj_t* obj = NULL;

    char* width = leetide_ui_node_get_attribute(node, "width");
    char* height = leetide_ui_node_get_attribute(node, "height");

    char* src = leetide_ui_node_get_attribute(node, "src");
    char* imgw = leetide_ui_node_get_attribute(node, "image-width");
    char* imgh = leetide_ui_node_get_attribute(node, "image-height");
    char* mode = leetide_ui_node_get_attribute(node, "image-mode");

    char* title = leetide_ui_node_get_attribute(node, "title");
    char* text = leetide_ui_node_get_attribute(node, "text");

    if(node->logic_parent->object == NULL)
    {
        lv_obj_t* parent = ui_create_object(node->logic_parent);
        obj = leetide_text_row_create(parent);
    }
    else
    {
        obj = leetide_text_row_create(node->logic_parent->object);
    }

    lv_return_if_fail(obj != NULL);

    if(!str_equal(src, ""))
    {
        int imgwidth = str_is_empty(imgw) ? 20: str_to_int(imgw);
        int imgheight = str_is_empty(imgh) ? 20: str_to_int(imgh);
        leetide_text_row_set_image(obj, src, imgwidth, imgheight, mode);
    }

    leetide_text_row_set_title(obj, title);
    leetide_text_row_set_text(obj, text);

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

void leetide_ui_lvgl_create(ui_command_list* cmdlist)
{
    for (int i = 0; i < cmdlist->size; i++)
    {
        char* tag = cmdlist->data[i]->object->tag;
        char* child_tag = cmdlist->data[i]->child->tag;

        ui_create_object(cmdlist->data[i]->child);
    }
}

ui_tree* leetide_load_ui_layout(char* xmlpath)
{
    XMLDocument* doc = XMLDocument_load(xmlpath);
    ui_tree* tree = ui_nary_tree_build(doc);

    ui_command_list* cmdlist = build_ui_command_list(tree);
    leetide_ui_lvgl_create(cmdlist);

    return tree;
}

#endif