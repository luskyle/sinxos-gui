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
 * Copyright (C) 2023 Christopher Davis <christopherdavis@gnome.org>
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

G_BEGIN_DECLS

typedef enum {
  ADW_ACCENT_COLOR_BLUE,
  ADW_ACCENT_COLOR_TEAL,
  ADW_ACCENT_COLOR_GREEN,
  ADW_ACCENT_COLOR_YELLOW,
  ADW_ACCENT_COLOR_ORANGE,
  ADW_ACCENT_COLOR_RED,
  ADW_ACCENT_COLOR_PINK,
  ADW_ACCENT_COLOR_PURPLE,
  ADW_ACCENT_COLOR_SLATE,
} AdwAccentColor;

ADW_AVAILABLE_IN_1_6
void adw_accent_color_to_rgba (AdwAccentColor  self,
                               GdkRGBA        *rgba);

ADW_AVAILABLE_IN_1_6
void adw_accent_color_to_standalone_rgba (AdwAccentColor  self,
                                          gboolean        dark,
                                          GdkRGBA        *rgba);

ADW_AVAILABLE_IN_1_6
void adw_rgba_to_standalone (const GdkRGBA *rgba,
                             gboolean       dark,
                             GdkRGBA       *standalone_rgba);

G_END_DECLS
