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
 * Copyright (C) 2022 Jamie Murphy <hello@itsjamie.dev>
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
#include "adw-enums.h"

G_BEGIN_DECLS

#define ADW_TYPE_BANNER (adw_banner_get_type())

ADW_AVAILABLE_IN_1_3
G_DECLARE_FINAL_TYPE (AdwBanner, adw_banner, ADW, BANNER, GtkWidget)

ADW_AVAILABLE_IN_1_3
GtkWidget *adw_banner_new (const char *title) G_GNUC_WARN_UNUSED_RESULT;

ADW_AVAILABLE_IN_1_3
const char  *adw_banner_get_title (AdwBanner *self);
ADW_AVAILABLE_IN_1_3
void         adw_banner_set_title (AdwBanner  *self,
                                   const char *title);

ADW_AVAILABLE_IN_1_3
const char  *adw_banner_get_button_label (AdwBanner *self);
ADW_AVAILABLE_IN_1_3
void         adw_banner_set_button_label (AdwBanner  *self,
                                          const char *label);

ADW_AVAILABLE_IN_1_3
gboolean adw_banner_get_revealed (AdwBanner *self);
ADW_AVAILABLE_IN_1_3
void     adw_banner_set_revealed (AdwBanner *self,
                                  gboolean   revealed);

ADW_AVAILABLE_IN_1_3
gboolean adw_banner_get_use_markup (AdwBanner *self);
ADW_AVAILABLE_IN_1_3
void     adw_banner_set_use_markup (AdwBanner *self,
                                    gboolean   use_markup);

G_END_DECLS
