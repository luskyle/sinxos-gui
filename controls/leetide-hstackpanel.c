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


#include "leetide-hstackpanel.h"

#if CONFIG_GUI_LINUX_DESKTOP

static int g_app_layout = -1;

GtkWidget* leetide_hstackpanel_create()
{
    g_app_layout = leetide_application_get_layout();

    GtkWidget* box;
    if(g_app_layout == /*APP_FLOW_LAYOUT*/1)
    {
        box = gtk_flow_box_new ();
        gtk_widget_set_valign (box, GTK_ALIGN_CENTER);
        gtk_widget_set_halign (box, GTK_ALIGN_FILL);
        gtk_flow_box_set_max_children_per_line (GTK_FLOW_BOX (box), 10);
        gtk_flow_box_set_selection_mode (GTK_FLOW_BOX (box), GTK_SELECTION_NONE);
    }
    else if(g_app_layout == /*APP_FIXED_LAYOUT*/0)
    {
        box = gtk_box_new(GTK_ORIENTATION_HORIZONTAL, 20);
    }

    return box;
}

void leetide_hstackpanel_add_child(GtkWidget* box, GtkWidget* child)
{
    if(g_app_layout == -1)
    {
        return;
    }

    if(g_app_layout == 1)
    {
        gtk_flow_box_insert (GTK_FLOW_BOX(box), child, -1);
    }
    else if(g_app_layout == 0)
    {
        gtk_box_append (GTK_BOX(box), child);
    }
}

#endif