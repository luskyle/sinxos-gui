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

#include "basic/basic.h"
#include "window/window.h" 

G_BEGIN_DECLS

#define LEETIDE_TYPE_DIALOG (leetide_dialog_get_type())

G_DECLARE_FINAL_TYPE (LeetideDialog, leetide_dialog, LEETIDE, DIALOG, LeetideEmptyWindow)


GtkWidget* leetide_dialog_create ();

void leetide_dialog_show(LeetideDialog* self);

G_END_DECLS

#endif
