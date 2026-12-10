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


#include "leetide-image-resource-window.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include <gtk/gtk.h>
#include <stdlib.h>
#include <string.h>
#include "controls/leetide-image.h"

static GtkWidget* resource_swatch_new (char* resource)
{
    GtkWidget* button = gtk_button_new ();
    // gtk_widget_set_size_request (button, 25, -1);

    GtkWidget* image = leetide_image_load_from_resource_name(resource);
    gtk_widget_set_size_request (image, 25, -1);
    gtk_button_set_child (GTK_BUTTON (button), image);

    return button;
}

GtkWidget * leetide_image_resource_window_create (GtkApplication* g_app)
{
    static GtkWidget *window = NULL;
    GtkWidget *scrolled, *flowbox;
    char *colors[] = {
        "b-icon-word",
        "b-icon-right-arrow3",
        "b-icon-ding-line",
        "b-icon-line3-line",
        "b-icon-disagree-line",
        "b-icon-good-line",
        "b-icon-collapse",
        "b-icon-monitor-line",
        "b-icon-top-arrow2",
        "b-icon-top",
        "b-icon-collapse-line",
        "b-icon-setting1",
        "b-icon-light",
        "b-icon-security",
        "b-icon-refresh-line",
        "b-icon-user",
        "b-icon-right-arrow3-line",
        "b-icon-security-line",
        "b-icon-bottom-arrow2-line",
        "b-icon-pie1-line",
        "b-icon-close-line",
        "b-icon-line4-line",
        "b-icon-add-line",
        "b-icon-bottom-arrow2",
        "b-icon-question-line",
        "b-icon-watch",
        "b-icon-star",
        "b-icon-love-line",
        "b-icon-warning",
        "b-icon-edit",
        "b-icon-line3",
        "b-icon-line5-line",
        "b-icon-user-line",
        "b-icon-share3-line",
        "b-icon-error-line",
        "b-icon-import",
        "b-icon-right-arrow2",
        "b-icon-share2-line",
        "b-icon-delete",
        "b-icon-zoom-in",
        "b-icon-import-line",
        "b-icon-good",
        "b-icon-left-arrow2-line",
        "b-icon-top-arrow1-line",
        "b-icon-question",
        "b-icon-export-line",
        "b-icon-account",
        "b-icon-management-line",
        "b-icon-line4",
        "b-icon-home-line",
        "b-icon-component",
        "b-icon-ok-line",
        "b-icon-love",
        "b-icon-pie1",
        "b-icon-lock",
        "b-icon-monitor",
        "b-icon-setting2-line",
        "b-icon-loading-line",
        "b-icon-search",
        "b-icon-overview-line",
        "b-icon-line-line",
        "b-icon-close",
        "b-icon-pie2",
        "b-icon-disagee",
        "b-icon-permission",
        "b-icon-expand",
        "b-icon-right-arrow2-line",
        "b-icon-line2-line",
        "b-icon-label",
        "b-icon-top-arrow2-line",
        "b-icon-add-user-line",
        "b-icon-delete-line",
        "b-icon-add",
        "b-icon-voice",
        "b-icon-line",
        "b-icon-lock-line",
        "b-icon-power-line",
        "b-icon-word-line",
        "b-icon-export",
        "b-icon-component-line",
        "b-icon-management",
        "b-icon-hide-line",
        "b-icon-project",
        "b-icon-image",
        "b-icon-share1-line",
        "b-icon-image-line",
        "b-icon-bottom-arrow-line",
        "b-icon-label-line",
        "b-icon-bottom-arrow",
        "b-icon-more-line",
        "b-icon-wait-line",
        "b-icon-zoom-in-line",
        "b-icon-champin",
        "b-icon-zoom",
        "b-icon-overview",
        "b-icon-refresh",
        "b-icon-exit",
        "b-icon-share1",
        "b-icon-pie2-line",
        "b-icon-todo-line",
        "b-icon-exit-line",
        "b-icon-system",
        "b-icon-edit-line",
        "b-icon-ok",
        "b-icon-wait",
        "b-icon-left-arrow-line",
        "b-icon-file-line",
        "b-icon-group",
        "b-icon-system-line",
        "b-icon-watch-line",
        "b-icon-permission-line",
        "b-icon-voice-line",
        "b-icon-project-line",
        "b-icon-team",
        "b-icon-video",
        "b-icon-ding",
        "b-icon-power",
        "b-icon-light-line",
        "b-icon-share2",
        "b-icon-zoom-line",
        "b-icon-left-arrow3",
        "b-icon-pdf",
        "b-icon-message",
        "b-icon-line2",
        "b-icon-search-line",
        "b-icon-more",
        "b-icon-expand-line",
        "b-icon-copy",
        "b-icon-setting1-line",
        "b-icon-infor-line",
        "b-icon-message-line",
        "b-icon-share3",
        "b-icon-warning-line",
        "b-icon-star-line",
        "b-icon-top-line",
        "b-icon-position-line",
        "b-icon-infor",
        "b-icon-team-line",
        "b-icon-right-arrow",
        "b-icon-account-line",
        "b-icon-video-line",
        "b-icon-file",
        "b-icon-right-arrow-line",
        "b-icon-setting2",
        "b-icon-left-arrow2",
        "b-icon-hide",
        "b-icon-loading",
        "b-icon-position",
        "b-icon-left-arrow",
        "b-icon-todo",
        "b-icon-top-arrow1",
        "b-icon-copy-line",
        "b-icon-left-arrow3-line",
        "b-icon-line5",
        "b-icon-error",
        "b-icon-pdf-line",
        "b-icon-home",
        "b-icon-group-line",
        "b-icon-champin-line",
        "b-icon-add-user",
        NULL
    };
    int i;

    if (!window)
    {
        window = gtk_application_window_new(g_app);
        gtk_window_set_title (GTK_WINDOW (window), "leetide image resources");
        gtk_window_set_default_size (GTK_WINDOW (window), 400, 600);
        g_object_add_weak_pointer (G_OBJECT (window), (gpointer *)&window);

        scrolled = gtk_scrolled_window_new ();
        gtk_scrolled_window_set_policy (GTK_SCROLLED_WINDOW (scrolled), GTK_POLICY_NEVER, GTK_POLICY_AUTOMATIC);
        flowbox = gtk_flow_box_new ();
        gtk_widget_set_valign (flowbox, GTK_ALIGN_START);
        gtk_flow_box_set_max_children_per_line (GTK_FLOW_BOX (flowbox), 30);
        gtk_flow_box_set_selection_mode (GTK_FLOW_BOX (flowbox), GTK_SELECTION_NONE);

        gtk_scrolled_window_set_child (GTK_SCROLLED_WINDOW (scrolled), flowbox);
        gtk_window_set_child (GTK_WINDOW (window), scrolled);

        for (i = 0; colors[i]; i++)
            gtk_flow_box_insert (GTK_FLOW_BOX (flowbox), resource_swatch_new (colors[i]), -1);
    }

    if (!gtk_widget_get_visible (window))
    {
        gtk_widget_set_visible(window, TRUE);
    }
    else
    {
        gtk_window_destroy (GTK_WINDOW (window));
    }

    return window;
}

void leetide_image_resource_window_show(GtkWidget* window)
{
    gtk_window_present(GTK_WINDOW(window));
}

#endif