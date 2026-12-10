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
 * Copyright (C) 2021 Manuel Genovés <manuel.genoves@gmail.com>
 * Copyright (C) 2021 Purism SPC
 *
 * SPDX-License-Identifier: LGPL-2.1-or-later
 */

#pragma once

#include "config.h"

#if !defined(_ADWAITA_INSIDE) && !defined(ADWAITA_COMPILATION)
#error "Only <adwaita.h> can be included directly."
#endif

#include "adw-version.h"

#include <glib.h>

#include "adw-enums.h"

G_BEGIN_DECLS

typedef enum {
  ADW_LINEAR,
  ADW_EASE_IN_QUAD,
  ADW_EASE_OUT_QUAD,
  ADW_EASE_IN_OUT_QUAD,
  ADW_EASE_IN_CUBIC,
  ADW_EASE_OUT_CUBIC,
  ADW_EASE_IN_OUT_CUBIC,
  ADW_EASE_IN_QUART,
  ADW_EASE_OUT_QUART,
  ADW_EASE_IN_OUT_QUART,
  ADW_EASE_IN_QUINT,
  ADW_EASE_OUT_QUINT,
  ADW_EASE_IN_OUT_QUINT,
  ADW_EASE_IN_SINE,
  ADW_EASE_OUT_SINE,
  ADW_EASE_IN_OUT_SINE,
  ADW_EASE_IN_EXPO,
  ADW_EASE_OUT_EXPO,
  ADW_EASE_IN_OUT_EXPO,
  ADW_EASE_IN_CIRC,
  ADW_EASE_OUT_CIRC,
  ADW_EASE_IN_OUT_CIRC,
  ADW_EASE_IN_ELASTIC,
  ADW_EASE_OUT_ELASTIC,
  ADW_EASE_IN_OUT_ELASTIC,
  ADW_EASE_IN_BACK,
  ADW_EASE_OUT_BACK,
  ADW_EASE_IN_OUT_BACK,
  ADW_EASE_IN_BOUNCE,
  ADW_EASE_OUT_BOUNCE,
  ADW_EASE_IN_OUT_BOUNCE,
} AdwEasing;

ADW_AVAILABLE_IN_ALL
double adw_easing_ease (AdwEasing self,
                        double    value);

G_END_DECLS
