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
 * Copyright (C) 2021 Purism SPC
 *
 * SPDX-License-Identifier: LGPL-2.1-or-later
 *
 * Author: Alexander Mikhaylenko <alexander.mikhaylenko@puri.sm>
 */

#include "config.h"

#include "adw-version.h"

/**
 * adw_get_major_version:
 *
 * Returns the major version number of the Adwaita library.
 *
 * For example, in libadwaita version 1.2.3 this is 1.
 *
 * This function is in the library, so it represents the libadwaita library your
 * code is running against. Contrast with the [const@MAJOR_VERSION] constant,
 * which represents the major version of the libadwaita headers you have
 * included when compiling your code.
 *
 * Returns: the major version number of the Adwaita library
 */
guint
adw_get_major_version (void)
{
  return ADW_MAJOR_VERSION;
}

/**
 * adw_get_minor_version:
 *
 * Returns the minor version number of the Adwaita library.
 *
 * For example, in libadwaita version 1.2.3 this is 2.
 *
 * This function is in the library, so it represents the libadwaita library your
 * code is running against. Contrast with the [const@MAJOR_VERSION] constant,
 * which represents the minor version of the libadwaita headers you have
 * included when compiling your code.
 *
 * Returns: the minor version number of the Adwaita library
 */
guint
adw_get_minor_version (void)
{
  return ADW_MINOR_VERSION;
}

/**
 * adw_get_micro_version:
 *
 * Returns the micro version number of the Adwaita library.
 *
 * For example, in libadwaita version 1.2.3 this is 3.
 *
 * This function is in the library, so it represents the libadwaita library your
 * code is running against. Contrast with the [const@MAJOR_VERSION] constant,
 * which represents the micro version of the libadwaita headers you have
 * included when compiling your code.
 *
 * Returns: the micro version number of the Adwaita library
 */
guint
adw_get_micro_version (void)
{
  return ADW_MICRO_VERSION;
}
