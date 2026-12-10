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
 * Copyright (C) 2019 Purism SPC
 * Copyright (C) 2021 Manuel Genovés <manuel.genoves@gmail.com>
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

#include "adw-animation-target.h"
#include "adw-enums.h"

G_BEGIN_DECLS

/**
 * ADW_DURATION_INFINITE:
 *
 * Indicates an [class@Animation] with an infinite duration.
 *
 * This value is mostly used internally.
 */

#define ADW_DURATION_INFINITE ((guint) 0xffffffff)

#define ADW_TYPE_ANIMATION (adw_animation_get_type())

ADW_AVAILABLE_IN_ALL
G_DECLARE_DERIVABLE_TYPE (AdwAnimation, adw_animation, ADW, ANIMATION, GObject)

typedef enum {
  ADW_ANIMATION_IDLE,
  ADW_ANIMATION_PAUSED,
  ADW_ANIMATION_PLAYING,
  ADW_ANIMATION_FINISHED,
} AdwAnimationState;

ADW_AVAILABLE_IN_ALL
GtkWidget *adw_animation_get_widget (AdwAnimation *self);

ADW_AVAILABLE_IN_ALL
AdwAnimationTarget *adw_animation_get_target (AdwAnimation       *self);
ADW_AVAILABLE_IN_ALL
void                adw_animation_set_target (AdwAnimation       *self,
                                              AdwAnimationTarget *target);

ADW_AVAILABLE_IN_ALL
double adw_animation_get_value (AdwAnimation *self);

ADW_AVAILABLE_IN_ALL
AdwAnimationState adw_animation_get_state (AdwAnimation *self);

ADW_AVAILABLE_IN_ALL
void adw_animation_play   (AdwAnimation *self);
ADW_AVAILABLE_IN_ALL
void adw_animation_pause  (AdwAnimation *self);
ADW_AVAILABLE_IN_ALL
void adw_animation_resume (AdwAnimation *self);
ADW_AVAILABLE_IN_ALL
void adw_animation_reset  (AdwAnimation *self);
ADW_AVAILABLE_IN_ALL
void adw_animation_skip   (AdwAnimation *self);

ADW_AVAILABLE_IN_1_3
gboolean adw_animation_get_follow_enable_animations_setting (AdwAnimation *self);
ADW_AVAILABLE_IN_1_3
void     adw_animation_set_follow_enable_animations_setting (AdwAnimation *self,
                                                             gboolean      setting);

G_END_DECLS
