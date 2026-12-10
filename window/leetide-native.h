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

#pragma once

#if CONFIG_GUI_LINUX_DESKTOP

#include "gtk-4.0/gtk/gtknative.h"

G_BEGIN_DECLS

/**
 * GtkNativeIface:
 *
 * The list of functions that must be implemented for the `GtkNative` interface.
 */
struct _GtkNativeInterface
{
  /*< private >*/
  GTypeInterface g_iface;

  /*< public >*/
  GdkSurface *  (* get_surface)           (GtkNative    *self);
  GskRenderer * (* get_renderer)          (GtkNative    *self);

  void          (* get_surface_transform) (GtkNative    *self,
                                           double       *x,
                                           double       *y);

  void          (* layout)                (GtkNative    *self,
                                           int           width,
                                           int           height);
};

void    gtk_native_queue_relayout         (GtkNative    *native);
void    gtk_native_update_opaque_region   (GtkNative    *native,
                                           GtkWidget    *contents,
                                           gboolean      subtract_decoration_corners,
                                           gboolean      subtract_shadow,
                                           int           resize_handle_size);

G_END_DECLS

#endif