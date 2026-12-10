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
 * Copyright (C) 2024 GNOME Foundation Inc.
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

#include "adw-dialog.h"

G_BEGIN_DECLS

void adw_dialog_set_shadowed (AdwDialog *self,
                              gboolean   shadowed);

void adw_dialog_set_callbacks (AdwDialog *self,
                               GFunc      closing_callback,
                               GFunc      remove_callback,
                               gpointer   user_data);

gboolean adw_dialog_get_closing (AdwDialog *self);
void     adw_dialog_set_closing (AdwDialog *self,
                                 gboolean   closing);

GtkWidget *adw_dialog_get_window (AdwDialog *self);

G_END_DECLS
