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

#include "leetide-radio-row.h"
#include "leetide-action-group.h"


GtkWidget* leetide_check_group_create(int width, char** items, int item_length);

char** leetide_check_group_get_selected_items();

void leetide_check_group_set_selected_items(int* indexes, int count);

int leetide_check_group_get_selected_count();

void leetide_check_group_set_selected_all();

void leetide_check_group_set_unselected_all();

#endif
