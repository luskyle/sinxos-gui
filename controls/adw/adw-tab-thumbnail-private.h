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
 * Copyright (C) 2022 Purism SPC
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

#include <gtk/gtk.h>

#include "adw-tab-view.h"

G_BEGIN_DECLS

#define ADW_TYPE_TAB_THUMBNAIL (adw_tab_thumbnail_get_type())

G_DECLARE_FINAL_TYPE (AdwTabThumbnail, adw_tab_thumbnail, ADW, TAB_THUMBNAIL, GtkWidget)

AdwTabThumbnail *adw_tab_thumbnail_new (AdwTabView *view,
                                        gboolean    pinned) G_GNUC_WARN_UNUSED_RESULT;

AdwTabPage *adw_tab_thumbnail_get_page (AdwTabThumbnail *self);
void        adw_tab_thumbnail_set_page (AdwTabThumbnail *self,
                                        AdwTabPage      *page);

gboolean adw_tab_thumbnail_get_inverted (AdwTabThumbnail *self);
void     adw_tab_thumbnail_set_inverted (AdwTabThumbnail *self,
                                         gboolean         inverted);

void adw_tab_thumbnail_setup_extra_drop_target (AdwTabThumbnail *self,
                                                GdkDragAction    actions,
                                                GType           *types,
                                                gsize            n_types);

void adw_tab_thumbnail_set_extra_drag_preload (AdwTabThumbnail *self,
                                               gboolean         preload);

GtkWidget *adw_tab_thumbnail_get_thumbnail (AdwTabThumbnail *self);

void adw_tab_thumbnail_fade_out (AdwTabThumbnail *self);
void adw_tab_thumbnail_fade_in  (AdwTabThumbnail *self);

G_END_DECLS
