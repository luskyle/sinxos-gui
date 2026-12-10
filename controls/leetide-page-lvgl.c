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

#include "leetide-page.h"


#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

lv_obj_t* leetide_page_create(lv_obj_t* parent, int width, int height)
{
    lv_obj_t* page = lv_obj_create(parent);
    lv_obj_set_style_width(page, width, 0);
    lv_obj_set_style_height(page, height, 0);

    lv_obj_set_style_pad_top(page, 0, 0);
    lv_obj_set_style_pad_bottom(page, 0, 0);
    
    lv_obj_set_style_border_width(page, 0, 0);

    lv_obj_set_style_outline_width(page, 0, 0);
    lv_obj_set_style_outline_pad(page, 0, 0);

    lv_obj_clear_flag(page, LV_OBJ_FLAG_SCROLLABLE);

    return page;
}


void leetide_page_clean_active()
{
    lv_obj_t* screen = lv_display_get_screen_active(leetide_empty_window_get_diaplay());
    lv_obj_clean(screen);
}


ui_tree* leetide_page_load(char* uifile, char* animation_type, int period_ms)
{
    ui_tree* tree = leetide_load_ui_layout(uifile);
    ui_tree_node* page_node = leetide_find_node_by_name(tree, "page");

    lv_return_if_fail(page_node != NULL);

    leetide_page_clean_active();
    
    if(str_equal(animation_type, "over left"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_OVER_LEFT, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "over right"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_OVER_RIGHT, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "over top"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_OVER_TOP, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "over bottom"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_OVER_BOTTOM, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "move left"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_MOVE_LEFT, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "move right"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_MOVE_RIGHT, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "move top"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_MOVE_TOP, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "move bottom"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_MOVE_BOTTOM, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "fade in"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_FADE_IN, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "fade out"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_FADE_OUT, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "out left"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_OUT_LEFT, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "out right"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_OUT_RIGHT, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "out top"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_OUT_TOP, period_ms, 0, true);
    }
    else if (str_equal(animation_type, "out bottom"))
    {
        lv_screen_load_anim(page_node->object, LV_SCR_LOAD_ANIM_OUT_BOTTOM, period_ms, 0, true);
    }

    return tree;
}

#endif