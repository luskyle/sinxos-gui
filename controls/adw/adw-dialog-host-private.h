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

#include "adw-version.h"

#include <gtk/gtk.h>

#include "adw-dialog.h"

G_BEGIN_DECLS

#define ADW_TYPE_DIALOG_HOST (adw_dialog_host_get_type())

G_DECLARE_FINAL_TYPE (AdwDialogHost, adw_dialog_host, ADW, DIALOG_HOST, GtkWidget)

GtkWidget *adw_dialog_host_new (void) G_GNUC_WARN_UNUSED_RESULT;

GtkWidget *adw_dialog_host_get_child (AdwDialogHost *self);
void       adw_dialog_host_set_child (AdwDialogHost *self,
                                      GtkWidget     *child);

GListModel *adw_dialog_host_get_dialogs (AdwDialogHost *self);

AdwDialog *adw_dialog_host_get_visible_dialog (AdwDialogHost *self);

void adw_dialog_host_present_dialog (AdwDialogHost *self,
                                     AdwDialog     *dialog);

GtkWidget *adw_dialog_host_get_proxy (AdwDialogHost *self);
void       adw_dialog_host_set_proxy (AdwDialogHost *self,
                                      GtkWidget     *proxy);

AdwDialogHost *adw_dialog_host_get_from_proxy (GtkWidget *widget);

G_END_DECLS
