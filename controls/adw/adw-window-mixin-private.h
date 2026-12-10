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
 * Copyright (C) 2020 Alexander Mikhaylenko <alexm@gnome.org>
 *
 * SPDX-License-Identifier: LGPL-2.1-or-later
 */

#pragma once

#include "config.h"

#if !defined(_ADWAITA_INSIDE) && !defined(ADWAITA_COMPILATION)
#error "Only <adwaita.h> can be included directly."
#endif

#include <gtk/gtk.h>

G_BEGIN_DECLS

#define ADW_TYPE_WINDOW_MIXIN (adw_window_mixin_get_type())

G_DECLARE_FINAL_TYPE (AdwWindowMixin, adw_window_mixin, ADW, WINDOW_MIXIN, GObject)

AdwWindowMixin *adw_window_mixin_new (GtkWindow      *window,
                                      GtkWindowClass *klass) G_GNUC_WARN_UNUSED_RESULT;

void adw_window_mixin_size_allocate (AdwWindowMixin *self,
                                     int             width,
                                     int             height,
                                     int             baseline);

GtkWidget *adw_window_mixin_get_content (AdwWindowMixin *self);
void       adw_window_mixin_set_content (AdwWindowMixin *self,
                                         GtkWidget      *content);

G_END_DECLS
