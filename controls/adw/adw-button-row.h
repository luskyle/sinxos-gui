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

/*
 * Copyright (C) 2023-2024 GNOME Foundation Inc.
 *
 * SPDX-License-Identifier: LGPL-2.1-or-later
 *
 * Author: Alice Mikhaylenko <alicem@gnome.org>
 */

#pragma once

#include "config.h"

#if !defined(_ADWAITA_INSIDE) && !defined(ADWAITA_COMPILATION)
#error "Only <adwaita.h> can be included directly."
#endif

#include "adw-version.h"

#include "adw-preferences-row.h"

G_BEGIN_DECLS

#define ADW_TYPE_BUTTON_ROW (adw_button_row_get_type())

ADW_AVAILABLE_IN_ALL
G_DECLARE_FINAL_TYPE (AdwButtonRow, adw_button_row, ADW, BUTTON_ROW, AdwPreferencesRow)

ADW_AVAILABLE_IN_1_6
GtkWidget *adw_button_row_new (void) G_GNUC_WARN_UNUSED_RESULT;

ADW_AVAILABLE_IN_1_6
const char *adw_button_row_get_start_icon_name (AdwButtonRow *self);
ADW_AVAILABLE_IN_1_6
void        adw_button_row_set_start_icon_name (AdwButtonRow *self,
                                                const char   *icon_name);

ADW_AVAILABLE_IN_1_6
const char *adw_button_row_get_end_icon_name (AdwButtonRow *self);
ADW_AVAILABLE_IN_1_6
void        adw_button_row_set_end_icon_name (AdwButtonRow *self,
                                              const char   *icon_name);

G_END_DECLS
