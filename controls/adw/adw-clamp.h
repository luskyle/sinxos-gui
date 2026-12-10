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
 * Copyright (C) 2018 Purism SPC
 *
 * SPDX-License-Identifier: LGPL-2.1-or-later
 */

#pragma once

#include "config.h"

#if !defined(_ADWAITA_INSIDE) && !defined(ADWAITA_COMPILATION)
#error "Only <adwaita.h> can be included directly."
#endif

#include "adw-version.h"

#include <gtk/gtk.h>

#include "adw-length-unit.h"

G_BEGIN_DECLS

#define ADW_TYPE_CLAMP (adw_clamp_get_type())

ADW_AVAILABLE_IN_ALL
G_DECLARE_FINAL_TYPE (AdwClamp, adw_clamp, ADW, CLAMP, GtkWidget)

ADW_AVAILABLE_IN_ALL
GtkWidget *adw_clamp_new (void) G_GNUC_WARN_UNUSED_RESULT;

ADW_AVAILABLE_IN_ALL
GtkWidget *adw_clamp_get_child (AdwClamp  *self);
ADW_AVAILABLE_IN_ALL
void       adw_clamp_set_child (AdwClamp  *self,
                                GtkWidget *child);

ADW_AVAILABLE_IN_ALL
int  adw_clamp_get_maximum_size (AdwClamp *self);
ADW_AVAILABLE_IN_ALL
void adw_clamp_set_maximum_size (AdwClamp *self,
                                 int       maximum_size);

ADW_AVAILABLE_IN_ALL
int  adw_clamp_get_tightening_threshold (AdwClamp *self);
ADW_AVAILABLE_IN_ALL
void adw_clamp_set_tightening_threshold (AdwClamp *self,
                                         int       tightening_threshold);

ADW_AVAILABLE_IN_ALL
AdwLengthUnit adw_clamp_get_unit (AdwClamp      *self);
ADW_AVAILABLE_IN_ALL
void          adw_clamp_set_unit (AdwClamp      *self,
                                  AdwLengthUnit  unit);

G_END_DECLS
