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
 * Copyright (C) 2020 Purism SPC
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
#include "adw-enums.h"
#include "adw-tab-view.h"

G_BEGIN_DECLS

#define ADW_TYPE_TAB_BAR (adw_tab_bar_get_type())

ADW_AVAILABLE_IN_ALL
G_DECLARE_FINAL_TYPE (AdwTabBar, adw_tab_bar, ADW, TAB_BAR, GtkWidget)

ADW_AVAILABLE_IN_ALL
AdwTabBar *adw_tab_bar_new (void) G_GNUC_WARN_UNUSED_RESULT;

ADW_AVAILABLE_IN_ALL
AdwTabView *adw_tab_bar_get_view (AdwTabBar  *self);
ADW_AVAILABLE_IN_ALL
void        adw_tab_bar_set_view (AdwTabBar  *self,
                                  AdwTabView *view);

ADW_AVAILABLE_IN_ALL
GtkWidget *adw_tab_bar_get_start_action_widget (AdwTabBar *self);
ADW_AVAILABLE_IN_ALL
void       adw_tab_bar_set_start_action_widget (AdwTabBar *self,
                                                GtkWidget *widget);

ADW_AVAILABLE_IN_ALL
GtkWidget *adw_tab_bar_get_end_action_widget (AdwTabBar *self);
ADW_AVAILABLE_IN_ALL
void       adw_tab_bar_set_end_action_widget (AdwTabBar *self,
                                              GtkWidget *widget);

ADW_AVAILABLE_IN_ALL
gboolean adw_tab_bar_get_autohide (AdwTabBar *self);
ADW_AVAILABLE_IN_ALL
void     adw_tab_bar_set_autohide (AdwTabBar *self,
                                   gboolean   autohide);

ADW_AVAILABLE_IN_ALL
gboolean adw_tab_bar_get_tabs_revealed (AdwTabBar *self);

ADW_AVAILABLE_IN_ALL
gboolean adw_tab_bar_get_expand_tabs (AdwTabBar *self);
ADW_AVAILABLE_IN_ALL
void     adw_tab_bar_set_expand_tabs (AdwTabBar *self,
                                      gboolean   expand_tabs);

ADW_AVAILABLE_IN_ALL
gboolean adw_tab_bar_get_inverted (AdwTabBar *self);
ADW_AVAILABLE_IN_ALL
void     adw_tab_bar_set_inverted (AdwTabBar *self,
                                   gboolean   inverted);

ADW_AVAILABLE_IN_ALL
void adw_tab_bar_setup_extra_drop_target (AdwTabBar     *self,
                                          GdkDragAction  actions,
                                          GType         *types,
                                          gsize          n_types);

ADW_AVAILABLE_IN_1_4
GdkDragAction adw_tab_bar_get_extra_drag_preferred_action (AdwTabBar *self);

ADW_AVAILABLE_IN_1_3
gboolean adw_tab_bar_get_extra_drag_preload (AdwTabBar *self);
ADW_AVAILABLE_IN_1_3
void     adw_tab_bar_set_extra_drag_preload (AdwTabBar *self,
                                             gboolean   preload);

ADW_AVAILABLE_IN_ALL
gboolean adw_tab_bar_get_is_overflowing (AdwTabBar *self);

G_END_DECLS
