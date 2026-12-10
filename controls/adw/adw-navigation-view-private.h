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
 * Copyright (C) 2022-2023 Purism SPC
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

#include "adw-navigation-view.h"

G_BEGIN_DECLS

AdwNavigationView *adw_navigation_page_get_child_view (AdwNavigationPage *self);

void adw_navigation_page_showing (AdwNavigationPage *self);
void adw_navigation_page_shown   (AdwNavigationPage *self);
void adw_navigation_page_hiding  (AdwNavigationPage *self);
void adw_navigation_page_hidden  (AdwNavigationPage *self);

void adw_navigation_page_block_signals   (AdwNavigationPage *self);
void adw_navigation_page_unblock_signals (AdwNavigationPage *self);

void adw_navigation_page_add_child_nav_split_view    (AdwNavigationPage *self);
void adw_navigation_page_remove_child_nav_split_view (AdwNavigationPage *self);

G_END_DECLS
