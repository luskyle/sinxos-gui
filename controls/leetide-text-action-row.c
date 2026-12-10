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


#include "leetide-text-action-row.h"

#if CONFIG_GUI_LINUX_DESKTOP

GtkWidget* leetide_text_action_row_create()
{
    GtkWidget* row = adw_action_row_new ();
    gtk_widget_add_css_class(row, "property");
    return row;
}

void leetide_text_action_row_set_logo_from_resource(GtkWidget* row, char* resource_name)
{
    GtkWidget* image = leetide_image_load_from_resource_name(resource_name);
    gtk_widget_set_size_request (image, 25, -1);
    adw_action_row_add_prefix (ADW_ACTION_ROW (row), image);
}

void leetide_text_action_row_set_title(GtkWidget* row, char* title)
{
    adw_preferences_row_set_title (ADW_PREFERENCES_ROW (row), title);
}

void leetide_text_action_row_set_content(GtkWidget* row, char* content)
{
    GtkWidget* label = gtk_label_new(content);
    adw_action_row_add_suffix(ADW_ACTION_ROW (row), label);
}

#endif