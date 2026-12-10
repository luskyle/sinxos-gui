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

#include <string.h>
#include <stdio.h>
#include "main.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

void create_scene_page(lv_display_t* display, int w, int h)
{
    Tvg_Canvas* canvas = leetide_canvas_create(display, w, h);
    
    Tvg_Paint* scene = leetide_scene_create();
    scene = leetide_scene_set_background(scene, w, h, 
                                                40,44,52,
                                                255, 10);
    leetide_canvas_update_paint(canvas, scene);

    // Tvg_Paint* scene_control = leetide_scene_create();
    // scene_control = leetide_scene_add_picture(scene_control, "/home/luskyle/project/leetide/leetide-ext-gui/main/tiger.svg",
    //                                         100, 100, 
    //                                         100, 100);

    leetide_canvas_push_paint(canvas, scene);
    // leetide_canvas_push_paint(canvas, scene_control);
    leetide_canvas_refresh();
}

void test_button()
{
    leetide_init();

    ui_tree* tree = leetide_load_ui_layout("ui/button.xml");
    // ui_tree_node* node = leetide_find_node_by_name(tree, "btn_blue");
    
    // char* style = leetide_ui_node_get_attribute(node, "style");
    // printf("node.style=%s\n", style);

    leetide_empty_window_show();
}

void test_image()
{
    leetide_init();

    ui_tree* tree = leetide_load_ui_layout("ui/image.xml");
    leetide_empty_window_show();
}

void test_list()
{
    leetide_init();

    ui_tree* tree = leetide_load_ui_layout("ui/list.xml");
    leetide_empty_window_show();
}


/*******************
 * WATCH DEMO TEST
 *******************/

void test_watch()
{
    leetide_init();

    leetide_load_ui_layout("ui/watch.xml");

    ui_tree* main_page_tree = leetide_page_load("ui/main_page.xml", "fade in", 0);
    regedit_main_page_event(main_page_tree);

    leetide_empty_window_show();
}

void main(int argc, char **argv)
{
    // test_button();
    // test_image();
    // test_list();
    test_watch();

    // cJSON* json = cJSON_Load("../styles/themes/leetide-theme-default.json");
    // char* json_str = cJSON_PrintUnformatted(json);
    // printf("%s\n", json_str);
}

#endif


#if CONFIG_GUI_LINUX_DESKTOP

static GtkApplication* app;

GtkWidget* create_button_test_page()
{
    GtkWidget* page = leetide_page_create("button-page");
    leetide_page_set_content_align(LEETIDE_PAGE(page), 2);

    GtkWidget* btn_default = leetide_button_create("DEFAULT", "default", 0);

    GtkWidget* btn_primary = leetide_button_create("PRIMARY", "primary", 0);
    GtkWidget* btn_primary_level1 = leetide_button_create("PRIMARY-L1", "primary", 1);
    GtkWidget* btn_primary_level2 = leetide_button_create("PRIMARY-L2", "primary", 2);
    GtkWidget* btn_primary_level3 = leetide_button_create("PRIMARY-L3", "primary", 3);
    GtkWidget* btn_primary_level4 = leetide_button_create("PRIMARY-L4", "primary", 4);
    GtkWidget* btn_primary_level5 = leetide_button_create("PRIMARY-L5", "primary", 5);
    GtkWidget* btn_primary_level6 = leetide_button_create("PRIMARY-L6", "primary", 6);
    GtkWidget* btn_primary_level7 = leetide_button_create("PRIMARY-L7", "primary", 7);
    GtkWidget* btn_primary_level8 = leetide_button_create("PRIMARY-L8", "primary", 8);
    GtkWidget* btn_primary_level9 = leetide_button_create("PRIMARY-L9", "primary", 9);

    GtkWidget* btn_success = leetide_button_create("SUCCESS", "success", 0);
    GtkWidget* btn_success_level1 = leetide_button_create("SUCCESS-L1", "success", 1);
    GtkWidget* btn_success_level2 = leetide_button_create("SUCCESS-L2", "success", 2);

    GtkWidget* btn_info = leetide_button_create("INFO", "info", 0);
    GtkWidget* btn_info_level1 = leetide_button_create("INFO-L1", "info", 1);
    GtkWidget* btn_info_level2 = leetide_button_create("INFO-L2", "info", 2);

    GtkWidget* btn_warning = leetide_button_create("WARNING", "warning", 0);
    GtkWidget* btn_warning_level1 = leetide_button_create("WARNING-L1", "warning", 1);
    GtkWidget* btn_warning_level2 = leetide_button_create("WARNING-L2", "warning", 2);

    GtkWidget* btn_danger = leetide_button_create("DNAGER", "danger", 0);
    GtkWidget* btn_danger_level1 = leetide_button_create("DNAGER-L1", "danger", 1);
    GtkWidget* btn_danger_level2 = leetide_button_create("DNAGER-L2", "danger", 2);


    GtkWidget* stackpanel_default = leetide_hstackpanel_create();
    leetide_hstackpanel_add_child(stackpanel_default, btn_default);

    GtkWidget* stackpanel_primary = leetide_hstackpanel_create();
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary_level1);
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary_level2);
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary_level3);
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary_level4);
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary_level5);
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary_level6);
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary_level7);
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary_level8);
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary_level9);
    leetide_hstackpanel_add_child(stackpanel_primary, btn_primary);

    GtkWidget* stackpanel_success = leetide_hstackpanel_create();
    leetide_hstackpanel_add_child(stackpanel_success, btn_success_level1);
    leetide_hstackpanel_add_child(stackpanel_success, btn_success_level2);
    leetide_hstackpanel_add_child(stackpanel_success, btn_success);

    GtkWidget* stackpanel_warning = leetide_hstackpanel_create();
    leetide_hstackpanel_add_child(stackpanel_warning, btn_warning_level1);
    leetide_hstackpanel_add_child(stackpanel_warning, btn_warning_level2);
    leetide_hstackpanel_add_child(stackpanel_warning, btn_warning);

    GtkWidget* stackpanel_info = leetide_hstackpanel_create();
    leetide_hstackpanel_add_child(stackpanel_info, btn_info_level1);
    leetide_hstackpanel_add_child(stackpanel_info, btn_info_level2);
    leetide_hstackpanel_add_child(stackpanel_info, btn_info);

    GtkWidget* stackpanel_danger = leetide_hstackpanel_create();
    leetide_hstackpanel_add_child(stackpanel_danger, btn_danger_level1);
    leetide_hstackpanel_add_child(stackpanel_danger, btn_danger_level2);
    leetide_hstackpanel_add_child(stackpanel_danger, btn_danger);

    leetide_page_append(LEETIDE_PAGE(page), stackpanel_default);
    leetide_page_append(LEETIDE_PAGE(page), stackpanel_primary);
    leetide_page_append(LEETIDE_PAGE(page), stackpanel_success);
    leetide_page_append(LEETIDE_PAGE(page), stackpanel_warning);
    leetide_page_append(LEETIDE_PAGE(page), stackpanel_info);
    leetide_page_append(LEETIDE_PAGE(page), stackpanel_danger);
    return page;
}

GtkWidget* create_card_test_page()
{
    GtkWidget* page = leetide_page_create("card-page");

    GtkWidget* card = leetide_text_card_create("BOE", "京东方科技集团股份有限公司", "京东方科技集团股份有限公司（BOE）创立于1993年4月，总部位于中国北京，是一家领先的物联网创新企业，为信息交互和人类健康提供智慧端口产品和专业服务 [96]，形成了以半导体显示为核心，物联网创新、传感器及解决方案、MLED、智慧医工融合发展的“1+4+N+生态链”业务架构。");
    GtkWidget* img_card1 = leetide_image_card_create("/home/luskyle/桌面/test.jpg", "技术策源地开放课题计划", 1);
    GtkWidget* img_card2 = leetide_image_card_create("/home/luskyle/桌面/bg.png", "技术策源地开放课题计划", 1);

    GtkWidget* hstack = leetide_hstackpanel_create();
    leetide_hstackpanel_add_child(hstack, card);
    leetide_hstackpanel_add_child(hstack, img_card1);
    leetide_hstackpanel_add_child(hstack, img_card2);

    GtkWidget* img_card3 = leetide_image_card_create("/home/luskyle/桌面/bg.png", "技术策源地开放课题计划", 0);
    GtkWidget* img_card4 = leetide_image_card_create("/home/luskyle/桌面/bg.png", "技术策源地开放课题计划", 0);

    GtkWidget* vstack = leetide_vstackpanel_create(140);
    leetide_hstackpanel_add_child(vstack, img_card3);
    leetide_hstackpanel_add_child(vstack, img_card4);
    
    leetide_page_append(LEETIDE_PAGE(page), hstack);
    leetide_page_append(LEETIDE_PAGE(page), vstack);

    return page;
}

GtkWidget* create_action_group_test_page()
{
    GtkWidget* page = leetide_page_create("action-group-page");
    leetide_page_set_content_align(LEETIDE_PAGE(page), 0);

    GtkWidget* group = leetide_action_group_create(480);
    
    GtkWidget* row = leetide_text_action_row_create();
    leetide_text_action_row_set_logo_from_resource(row, "b-icon-account-line");
    leetide_text_action_row_set_title(row, "my account😼");
    leetide_text_action_row_set_content(row, "luzhanhui@boe.com.cn");

    GtkWidget* row2 = leetide_text_action_row_create();
    leetide_text_action_row_set_title(row2, "已用蜂窝数据");
    leetide_text_action_row_set_content(row2, "24.0 GB");

    GtkWidget* row3 = leetide_switch_action_row_create();
    leetide_switch_action_row_set_title(row3, "已用蜂窝数据");
    leetide_switch_action_row_set_enable(row3, true);

    GtkWidget* row4 = leetide_button_row_create();
    leetide_button_row_set_title(LEETIDE_BUTTON_ROW(row4), "测试按钮");
    leetide_button_row_set_logo_from_resource_name(LEETIDE_BUTTON_ROW(row4), "b-icon-account-line");
    leetide_button_row_set_end_from_resource_name(LEETIDE_BUTTON_ROW(row4), "b-icon-account");

    leetide_action_group_add_row(group, row);
    leetide_action_group_add_row(group, row2);
    leetide_action_group_add_row(group, row3);
    leetide_action_group_add_row(group, row4);
    
    GtkWidget* row5 = leetide_button_row_create();
    leetide_button_row_set_title(LEETIDE_BUTTON_ROW(row5), "退出账户");        
    leetide_button_row_set_logo_from_resource_name(LEETIDE_BUTTON_ROW(row5), "b-icon-account-line");
    leetide_button_row_set_end_from_resource_name(LEETIDE_BUTTON_ROW(row5), "b-icon-account");
    leetide_button_row_set_destructive_style(LEETIDE_BUTTON_ROW(row5));

    GtkWidget* row6 = leetide_button_row_create();
    leetide_button_row_set_title(LEETIDE_BUTTON_ROW(row6), "测试账户");        
    leetide_button_row_set_logo_from_resource_name(LEETIDE_BUTTON_ROW(row6), "b-icon-account-line");
    leetide_button_row_set_end_from_resource_name(LEETIDE_BUTTON_ROW(row6), "b-icon-account");
    leetide_button_row_set_suggestion_style(LEETIDE_BUTTON_ROW(row6));

    leetide_page_append(LEETIDE_PAGE(page), group);
    leetide_page_append(LEETIDE_PAGE(page), row5);
    leetide_page_append(LEETIDE_PAGE(page), row6);


    char* items[3] = {"周一", "周二", "周三"};
    GtkWidget* group2 = leetide_radio_row_group_create(480, items, 3);
    leetide_radio_row_group_checked(2);
    char* selectedItem = leetide_radio_row_group_get_selected_item();
    g_print("%s\n", selectedItem);

    char* items_check[3] = {"周一", "周二", "周三"};
    GtkWidget* group3 = leetide_check_group_create(480, items_check, 3);
    
    int items_check_index[2] = {0, 2};
    leetide_check_group_set_selected_items(items_check_index, 2);
    int count = leetide_check_group_get_selected_count();
    char** selectedItems = leetide_check_group_get_selected_items();
    for(int i = 0; i < count; i++)
    {
        if(selectedItems[i] != NULL)
            g_print("%s ", selectedItems[i]);
    }

    leetide_page_append(LEETIDE_PAGE(page), group2);
    leetide_page_append(LEETIDE_PAGE(page), group3);

    // leetide_check_group_set_selected_all();
    // leetide_check_group_set_unselected_all();
    return page;
}

void test_image_resource()
{
    GtkWidget* window = leetide_image_resource_window_create(GTK_APPLICATION(app));
    leetide_image_resource_window_show(window);
}

static GtkWidget* page_test = NULL;


static void jump_to_button_page_callback()
{
    g_print("%s", "ttttt");
    leetide_page_forward(LEETIDE_PAGE(page_test), "button-page");
}

static void jump_to_card_page_callback()
{
    g_print("%s", "sssss");
    leetide_page_forward(LEETIDE_PAGE(page_test), "card-page");
}


GtkWidget* create_child_page_test_page()
{
    page_test = leetide_page_create("child-page");
    leetide_page_set_content_align(LEETIDE_PAGE(page_test), 0);


    GtkWidget* group = leetide_action_group_create(480);
    
    GtkWidget* row = leetide_page_row_create();
    leetide_page_row_set_title(LEETIDE_PAGE_ROW(row), "跳转到按钮页");
    g_signal_connect(row, "page-jump", G_CALLBACK(jump_to_button_page_callback), NULL);

    GtkWidget* row1 = leetide_page_row_create();
    leetide_page_row_set_title(LEETIDE_PAGE_ROW(row1), "跳转到卡片页");
    g_signal_connect(row1, "page-jump", G_CALLBACK(jump_to_card_page_callback), NULL);


    GtkWidget* button_page = create_button_test_page();
    GtkWidget* card_page = create_card_test_page();

    LeetidePage* pages[2] = { LEETIDE_PAGE(button_page), LEETIDE_PAGE(card_page) };
    leetide_page_set_some_child_pages(LEETIDE_PAGE(page_test), pages, 2);

    leetide_action_group_add_row(group, row);
    leetide_action_group_add_row(group, row1);

    leetide_page_append(LEETIDE_PAGE(page_test), group);

    return page_test;
}

GtkWidget* create_view_switcher_test_page()
{
    GtkWidget* page = leetide_page_create("child-page");

    GtkWidget* view = leetide_view_switcher_create();
    leetide_view_switcher_add_page(LEETIDE_VIEW_SWITCHER(view), "nihao", "b-icon-account");
    leetide_view_switcher_remove_page(LEETIDE_VIEW_SWITCHER(view), "page2");

    GtkWidget* button1 = gtk_button_new_with_label("xxxxxxxxxxxxxxxx");
    leetide_view_switcher_page_append_child(LEETIDE_VIEW_SWITCHER(view), "page1", button1);

    GtkWidget* button2 = gtk_button_new_with_label("yyyyyyyyyyyyyyy");
    leetide_view_switcher_page_append_child(LEETIDE_VIEW_SWITCHER(view), "page3", button2);

    GtkWidget* button3 = gtk_button_new_with_label("ttttttttt");
    leetide_view_switcher_page_append_child(LEETIDE_VIEW_SWITCHER(view), "nihao", button3);

    GtkWidget* dialog = leetide_dialog_create();
    leetide_dialog_show(LEETIDE_DIALOG(dialog));

    leetide_page_append(LEETIDE_PAGE(page), view);
    return page;
}

static void on_application_loading()
{
    // GtkWidget* page = create_button_test_page();
    // GtkWidget* page = create_card_test_page();
    // GtkWidget* page = create_action_group_test_page();
    GtkWidget* page = create_child_page_test_page();

    // GtkWidget* page = create_view_switcher_test_page();

    leetide_application_add_child_xy(LEETIDE_APPLICATION(app), page, 0, 0);
    // leetide_application2_add_child(LEETIDE_APPLICATION2(app), page);
    // test_image_resource();
}

void main(int argc, char **argv)
{
    app = leetide_application_create("leetide.gui", 1280, 720);
    // app = leetide_application2_create("leetide.gui", 720, 960);
    leetide_application_set_layout(LEETIDE_APPLICATION(app), 0);
    
    g_signal_connect(app, "app-loading", G_CALLBACK(on_application_loading), NULL);
    leetide_application_run(LEETIDE_APPLICATION(app), argc, argv);
}

#endif