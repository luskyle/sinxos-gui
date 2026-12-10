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

#include "basic/basic.h"
#include "controls/adw/adwaita.h"
#include "leetide-empty-window.h"

G_BEGIN_DECLS


typedef enum _APP_DEFAULT_LAYOUT{
    APP_FIXED_LAYOUT,
    APP_FLOW_LAYOUT,
    LAST_APP_LAYOUT
}APP_DEFAULT_LAYOUT;


#define LEETIDE_TYPE_APPLICATION (leetide_application_get_type())

G_DECLARE_FINAL_TYPE (LeetideApplication, leetide_application, LEETIDE, APPLICATION, AdwApplication)


GtkApplication* leetide_application_create (char* appid, int width, int height);

void leetide_application_set_layout(LeetideApplication* app, int layout);

int leetide_application_get_layout();

void leetide_application_add_child(LeetideApplication* app, GtkWidget* child);

void leetide_application_add_child_xy(LeetideApplication* app, GtkWidget* child, double x, double y);

int leetide_application_get_width();

int leetide_application_get_height();

GtkWidget* leetide_application_get_window();

GtkWidget* leetide_application_get_window_container(LeetideApplication* app);

void leetide_application_run(LeetideApplication* self, int argc, char **argv);

G_END_DECLS



#endif
