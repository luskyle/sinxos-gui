
#include "main.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

void apps_page_btn_setting_pressed_cb(lv_event_t* e);

void regedit_apps_page_event(ui_tree* tree)
{
    ui_tree_node* setting_node = leetide_find_node_by_name(tree, "btn_setting");
    leetide_event_add_pressed(setting_node->object, apps_page_btn_setting_pressed_cb);
}


void apps_page_btn_setting_pressed_cb(lv_event_t* e)
{
    printf("pressed\n");
    ui_tree* tree = leetide_page_load("ui/setting_page.xml", "fade in", 200);
}

#endif