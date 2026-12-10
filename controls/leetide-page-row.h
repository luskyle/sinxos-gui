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
#include "leetide-image.h"
#include "leetide-page.h"

G_BEGIN_DECLS

#define LEETIDE_TYPE_PAGE_ROW (leetide_page_row_get_type())

G_DECLARE_FINAL_TYPE (LeetidePageRow, leetide_page_row, LEETIDE, PAGE_ROW, AdwPreferencesRow)

GtkWidget* leetide_page_row_create ();

void leetide_page_row_set_title(LeetidePageRow* self, char* title);

G_END_DECLS

#endif
