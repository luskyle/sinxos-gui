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

#include "controls/adw/adwaita.h"
#include "basic/basic.h"
#include "window/leetide-application.h"
#include "controls/leetide-page.h"

G_BEGIN_DECLS

#define LEETIDE_TYPE_VIEW_SWITCHER (leetide_view_switcher_get_type())

G_DECLARE_FINAL_TYPE (LeetideViewSwitcher, leetide_view_switcher, LEETIDE, VIEW_SWITCHER, GtkWidget)


GtkWidget* leetide_view_switcher_create ();

void leetide_view_switcher_add_page(LeetideViewSwitcher *self, char* title, char* icon_resource_name);

void leetide_view_switcher_remove_page(LeetideViewSwitcher *self, char* title);

void leetide_view_switcher_page_append_child(LeetideViewSwitcher *self, char* title, GtkWidget* widget);

G_END_DECLS


#endif
