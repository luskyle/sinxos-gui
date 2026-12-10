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

#include <gtk/gtk.h>

G_BEGIN_DECLS

#define ADW_TYPE_SHEET_CONTROLS (adw_sheet_controls_get_type ())

G_DECLARE_FINAL_TYPE (AdwSheetControls, adw_sheet_controls, ADW, SHEET_CONTROLS, GtkWidget)

GtkWidget *adw_sheet_controls_new                    (GtkPackType side);

GtkPackType adw_sheet_controls_get_side (AdwSheetControls *self);
void        adw_sheet_controls_set_side (AdwSheetControls *self,
                                         GtkPackType       side);

const char *adw_sheet_controls_get_decoration_layout (AdwSheetControls *self);
void        adw_sheet_controls_set_decoration_layout (AdwSheetControls *self,
                                                      const char       *layout);

gboolean     adw_sheet_controls_get_empty (AdwSheetControls *self);

G_END_DECLS
