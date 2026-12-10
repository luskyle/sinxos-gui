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


#include "leetide-css-basic.h"

#if CONFIG_GUI_LINUX_DESKTOP


enum {
    BASE_CSS,
    BUTTON_CSS,
    TEXT_CARD_CSS,
    IMAGE_CARD_CSS,
    // SCROLLBAR_CSS,
    LAST_CSS
};


static GtkCssProvider* css_providers[LAST_CSS] = {0};
static char* css_root_path = "/usr/lib/leetide/leetide-ext-gui/res/css/";
static char* adw_css_path = "/usr/lib/leetide/leetide-ext-gui/stylesheet/";

void leetide_load_system_style()
{   
    css_providers[BASE_CSS] = leetide_load_css_from_resource("/controls/adw/stylesheet/defaults-light.css");
    css_providers[BUTTON_CSS] = leetide_load_css_from_resource("/styles/css/button.css");
    css_providers[TEXT_CARD_CSS] = leetide_load_css_from_resource("/styles/css/text-card.css");
    css_providers[IMAGE_CARD_CSS] = leetide_load_css_from_resource("/styles/css/image-card.css");
    // css_providers[SCROLLBAR_CSS] = leetide_load_css_from_resource("/styles/css/scrollbar.css");


    // css_providers[BASE_CSS] = leetide_load_css_from_resource("/controls/adw/stylesheet/defaults-light.css");
    // css_providers[BUTTON_CSS] = leetide_load_css_from_css_file(css_root_path, "button.css");
    // css_providers[TEXT_CARD_CSS] = leetide_load_css_from_css_file(css_root_path, "text-card.css");
    // css_providers[IMAGE_CARD_CSS] = leetide_load_css_from_css_file(css_root_path, "image-card.css");

    for (size_t i = 0; i < LAST_CSS; i++)
    {
        leetide_system_css_provider_append(css_providers[i]);
    }
}


GtkCssProvider* leetide_get_system_css_provider(int type)
{
    if (type >= LAST_CSS || type < 0)
    {
        return NULL;
    }
    
    return css_providers[type];
}


GtkCssProvider* leetide_load_css_from_css_file(char* folder, char* cssfile)
{
    char* path = str_cat(folder, cssfile);
    GtkCssProvider* provider = gtk_css_provider_new();
    gtk_css_provider_load_from_path(provider, path);
    return provider;
}

GtkCssProvider* leetide_load_css_from_resource(char* resource)
{
    GtkCssProvider* provider = gtk_css_provider_new();
    gtk_css_provider_load_from_resource (provider, resource);
    return provider;
}

GtkCssProvider* leetide_load_css_from_string (const char* string)
{
    g_return_if_fail (string != NULL);

    GtkCssProvider* provider = gtk_css_provider_new();
    gtk_css_provider_load_from_string (provider, string);

    return provider;
}

void leetide_system_css_provider_append(GtkCssProvider* provider)
{
    gtk_style_context_add_provider_for_display (gdk_display_get_default(),
                                            GTK_STYLE_PROVIDER (provider),
                                            GTK_STYLE_PROVIDER_PRIORITY_APPLICATION);
}

#endif