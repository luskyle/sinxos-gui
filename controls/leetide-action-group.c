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


#include "leetide-action-group.h"

#if CONFIG_GUI_LINUX_DESKTOP

GtkWidget* leetide_action_group_create(int width)
{
    GtkWidget* box = gtk_list_box_new();
    gtk_list_box_set_selection_mode(GTK_LIST_BOX(box), GTK_SELECTION_NONE );
    gtk_widget_add_css_class(box, "boxed-list");
    gtk_widget_set_size_request (box, width, -1);
    return box;
}


void leetide_action_group_add_row(GtkWidget* box, GtkWidget* row)
{
    gtk_list_box_append (GTK_LIST_BOX(box), row);
}

#endif