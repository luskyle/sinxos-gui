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


#include "leetide-image.h"

#if CONFIG_GUI_LINUX_DESKTOP

static char* resource_path = "/icons/BOE-icons/";

GtkWidget* leetide_image_load_from_resource_name(char* name)
{
    char* path = str_cat(resource_path, name);
    path = str_cat(path, ".png");
    return gtk_image_new_from_resource(path);
}

void leetide_image_set_from_resource_name(GtkImage* image, char* name)
{
    char* path = str_cat(resource_path, name);
    path = str_cat(path, ".png");
    gtk_image_set_from_resource (image, path);
}

char* leetide_image_find_resource_full_path(char* name)
{
    char* path = str_cat(resource_path, name);
    path = str_cat(path, ".png");
    return path;
}

#endif