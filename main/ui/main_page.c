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

#include "../main.h"

#if __linux__ || _WIN32

static void main_page_btn_call_pressed_cb(lv_event_t* e);

static void main_page_guesture_cb(lv_event_t* e);

void regedit_main_page_event(ui_tree* tree)
{
    ui_tree_node* page_node = ltd_find_node_by_name(tree, "page");
    ltd_event_add_gesture(page_node->object, main_page_guesture_cb);

    ui_tree_node* btn_call_node = ltd_find_node_by_name(tree, "btn_call");
    ltd_event_add_pressed(btn_call_node->object, main_page_btn_call_pressed_cb);
}

void main_page_guesture_cb(lv_event_t* e)
{
    // lv_obj_t * screen = lv_event_get_current_target(e);
    lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_active());

    if(dir == LV_DIR_LEFT)
    {
        printf("gusture: left \n");

        ui_tree* tree = ltd_page_load("ui/apps_page.xml", "fade in", 200);
        regedit_apps_page_event(tree);

        // ui_tree_node* applist_node = ltd_find_node_by_name(tree, "applist");
        // ltd_list_add_button(applist_node->object, "images/lighting.json", 50, 50, 1, "test");
        // ltd_list_add_button(applist_node->object, "", 0, 0, 0, "test");
        // ltd_list_add_button(applist_node->object, "", 0, 0, 0, "test");
        // ltd_list_add_button(applist_node->object, "", 0, 0, 0, "test");
        // ltd_list_add_button(applist_node->object, "", 0, 0, 0, "test");
        // ltd_list_add_button(applist_node->object, "", 0, 0, 0, "test");

        // lv_color_t bgcolor = lv_get_color_from_hex(COLOR_BOE_BLACK);
        // lv_obj_set_style_bg_color(applist_node->object, bgcolor, 0);
    }
    else if(dir == LV_DIR_RIGHT)
    {
        printf("gusture: right \n");

        lv_display_t* disp = ltd_empty_window_get_diaplay();
        ltd_screen_pc_set_theme(disp, 0);
    }
    else if(dir == LV_DIR_TOP)
    {
        printf("gusture: top \n");

        lv_display_t* disp = ltd_empty_window_get_diaplay();
        ltd_screen_pc_set_theme(disp, 1);
    }
    else if(dir == LV_DIR_BOTTOM)
    {
        printf("gusture: bottom \n");
    }
}

void main_page_btn_call_pressed_cb(lv_event_t* e)
{
    printf("pressed\n");
    ui_tree* tree = ltd_page_load("ui/sos_page.xml", "fade in", 200);
    regedit_sos_page_event(tree);
}

#endif