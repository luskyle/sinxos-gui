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

#include "leetide-gui-main.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include "controls/leetide-button-row.h"
#include "controls/leetide-dialog.h"
#include "controls/leetide-page-row.h"
#include "controls/leetide-page.h"
#include "controls/leetide-radio-row.h"
#include "controls/leetide-view-switcher.h"
#include "window/leetide-application.h"
#include "window/leetide-empty-window.h"

void leetide_init_public_types(void)
{
    g_type_ensure(LEETIDE_TYPE_BUTTON_ROW);
    g_type_ensure(LEETIDE_TYPE_DIALOG);
    g_type_ensure(LEETIDE_TYPE_PAGE_ROW);
    g_type_ensure(LEETIDE_TYPE_PAGE);
    g_type_ensure(LEETIDE_TYPE_RADIO_ROW);
    g_type_ensure(LEETIDE_TYPE_VIEW_SWITCHER);
    g_type_ensure(LEETIDE_TYPE_APPLICATION);
    g_type_ensure(LEETIDE_TYPE_EMPTY_WINDOW);
}

#endif


#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

    #include "3rd/lvgl/lv_init.h"

#endif



void leetide_init()
{
#if CONFIG_GUI_LINUX_DESKTOP

    leetide_init_public_types();

#endif

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

    lv_init();

#endif

}