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

#include "leetide-gui-main.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include <gtk-4.0/gtk/gtk.h>

G_BEGIN_DECLS

#include "animation/leetide-animation.h"
#include "basic/basic.h"
#include "events/events.h"
#include "window/window.h"
#include "window/leetide-application.h"
#include "controls/controls.h"
#include "icons/icons.h"
#include "styles/styles.h"
#include "bindings/bindings.h"

G_END_DECLS

#elif CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "animation/leetide-animation.h"
#include "basic/basic.h"
#include "events/events.h"
#include "window/window.h"
#include "window/leetide-application.h"
#include "controls/controls.h"
#include "icons/icons.h"
#include "styles/styles.h"
#include "bindings/bindings.h"

#endif