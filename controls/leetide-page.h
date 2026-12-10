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

#if CONFIG_GUI_LINUX_DESKTOP

#include "adw/adwaita.h"
#include "basic/basic.h"
#include "window/leetide-application.h"

G_BEGIN_DECLS

#define LEETIDE_TYPE_PAGE (leetide_page_get_type())


typedef enum _PAGE_CONTENT_ALIGNMENT
{
    PAGE_CONTENT_CENTER,
    PAGE_CONTENT_LEFT,
    PAGE_CONTENT_CENTRAL,
    PAGE_CONTENT_LSAT
}PAGE_CONTENT_ALIGNMENT;


G_DECLARE_FINAL_TYPE (LeetidePage, leetide_page, LEETIDE, PAGE, AdwLeaflet)


GtkWidget* leetide_page_create (char* id);

void leetide_page_append(LeetidePage* self, GtkWidget* child);

void leetide_page_set_content_align(LeetidePage* self, int align);

void leetide_page_set_some_child_pages(LeetidePage* self, LeetidePage** pages, int count);

void leetide_page_forward(LeetidePage* self, char* id);

G_END_DECLS

#endif



#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "3rd/lvgl/lvgl.h"
#include "bindings/bindings.h"
#include "window/leetide-empty-window.h"
#include "basic/basic.h"

lv_obj_t* leetide_page_create(lv_obj_t* parent, int width, int height);

ui_tree* leetide_page_load(char* uifile, char* animation_type, int period_ms);

void leetide_page_clean_active();

#endif