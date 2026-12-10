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
 * Copyright (C) 2023 Purism SPC
 *
 * SPDX-License-Identifier: LGPL-2.1-or-later
 *
 * Author: Alice Mikhaylenko <alice.mikhaylenko@puri.sm>
 */

#pragma once

#include "config.h"

#if !defined(_ADWAITA_INSIDE) && !defined(ADWAITA_COMPILATION)
#error "Only <adwaita.h> can be included directly."
#endif

#include "adw-version.h"

#include <gtk/gtk.h>

#include "adw-breakpoint.h"

G_BEGIN_DECLS

#define ADW_TYPE_BREAKPOINT_BIN (adw_breakpoint_bin_get_type())

ADW_AVAILABLE_IN_1_4
G_DECLARE_DERIVABLE_TYPE (AdwBreakpointBin, adw_breakpoint_bin, ADW, BREAKPOINT_BIN, GtkWidget)

struct _AdwBreakpointBinClass
{
  GtkWidgetClass parent_class;

  /*< private >*/
  gpointer padding[4];
};

ADW_AVAILABLE_IN_1_4
GtkWidget *adw_breakpoint_bin_new (void) G_GNUC_WARN_UNUSED_RESULT;

ADW_AVAILABLE_IN_1_4
GtkWidget *adw_breakpoint_bin_get_child (AdwBreakpointBin *self);
ADW_AVAILABLE_IN_1_4
void       adw_breakpoint_bin_set_child (AdwBreakpointBin *self,
                                         GtkWidget        *child);

ADW_AVAILABLE_IN_1_4
void adw_breakpoint_bin_add_breakpoint (AdwBreakpointBin *self,
                                        AdwBreakpoint    *breakpoint);

ADW_AVAILABLE_IN_1_5
void adw_breakpoint_bin_remove_breakpoint (AdwBreakpointBin *self,
                                           AdwBreakpoint    *breakpoint);

ADW_AVAILABLE_IN_1_4
AdwBreakpoint *adw_breakpoint_bin_get_current_breakpoint (AdwBreakpointBin *self);

G_END_DECLS
