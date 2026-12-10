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

#pragma once

#include "leetide-xml.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "3rd/lvgl/lvgl.h"

#endif

typedef struct _ui_tree_node
{
    char* tag;
    XMLAttributeList* attributes;

    struct _ui_tree_node* parent;
    struct _ui_tree_node* child;
    struct _ui_tree_node* sibling;

    // 用于 N-ary tree 层次遍历
    struct _ui_tree_node* logic_parent;

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH
    // 实例化后的对象
    lv_obj_t* object;

#endif

}ui_tree_node;


typedef struct _ui_tree_node_list
{
    int heap_size;
    int size;
    ui_tree_node** data;
}ui_tree_node_list;


typedef struct _ui_tree
{
    ui_tree_node* root;

    ui_tree_node_list* nodes;
}ui_tree;


typedef struct _ui_command
{
    struct _ui_tree_node* object;
    struct _ui_tree_node* child;

    int change_object;
}ui_command;

typedef struct _ui_command_list
{
    int heap_size;
    int size;
    ui_command** data;
}ui_command_list;



ui_tree* leetide_load_ui_layout(char* xmlpath);

ui_tree_node* leetide_find_node_by_name(ui_tree* tree, char* name);

char* leetide_ui_node_get_attribute(ui_tree_node* node, char* attribute);


ui_command_list* build_ui_command_list(ui_tree* tree);
ui_tree* ui_nary_tree_build(XMLDocument* doc);