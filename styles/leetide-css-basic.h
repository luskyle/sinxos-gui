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

#include <gtk/gtk.h>
#include <stdio.h>
#include <string.h>
#include "basic/basic.h"

void leetide_load_system_style();

GtkCssProvider* leetide_load_css_from_string (const char* string);

GtkCssProvider* leetide_load_css_from_resource(char* resource);

GtkCssProvider* leetide_load_css_from_css_file(char* folder, char* cssfile);

void leetide_system_css_provider_append(GtkCssProvider* provider);


#endif
