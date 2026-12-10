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

#include "adw-breakpoint-bin.h"

G_BEGIN_DECLS

void adw_breakpoint_bin_set_warnings (AdwBreakpointBin *self,
                                      gboolean          min_size_warnings,
                                      gboolean          overflow_warnings);
void adw_breakpoint_bin_set_warning_widget (AdwBreakpointBin *self,
                                            GtkWidget        *warning_widget);

gboolean adw_breakpoint_bin_has_breakpoints (AdwBreakpointBin *self);

void adw_breakpoint_bin_set_pass_through (AdwBreakpointBin *self,
                                          gboolean          pass_through);

void adw_breakpoint_bin_set_natural_size (AdwBreakpointBin *self,
                                          int               width,
                                          int               height);

G_END_DECLS
