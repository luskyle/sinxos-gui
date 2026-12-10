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

#include <gtk/gtk.h>

G_BEGIN_DECLS

#define ADW_TYPE_FLOATING_SHEET (adw_floating_sheet_get_type())

G_DECLARE_FINAL_TYPE (AdwFloatingSheet, adw_floating_sheet, ADW, FLOATING_SHEET, GtkWidget)

GtkWidget *adw_floating_sheet_new (void) G_GNUC_WARN_UNUSED_RESULT;

GtkWidget *adw_floating_sheet_get_child (AdwFloatingSheet *self);
void       adw_floating_sheet_set_child (AdwFloatingSheet *self,
                                         GtkWidget        *child);

gboolean adw_floating_sheet_get_open (AdwFloatingSheet *self);
void     adw_floating_sheet_set_open (AdwFloatingSheet *self,
                                      gboolean          open);

gboolean adw_floating_sheet_get_can_close (AdwFloatingSheet *self);
void     adw_floating_sheet_set_can_close (AdwFloatingSheet *self,
                                           gboolean          can_close);

GtkWidget *adw_floating_sheet_get_sheet_bin (AdwFloatingSheet *self);

void adw_floating_sheet_set_callbacks (AdwFloatingSheet *self,
                                       GFunc             closing_callback,
                                       GFunc             closed_callback,
                                       gpointer          user_data);

G_END_DECLS
