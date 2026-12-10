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


#include "leetide-button.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include "basic/basic.h"

char *get_primary_style_from_level(int level)
{
    switch (level)
    {
    case BOE_BRAND_COLOR: return "boe-btn-primary";
    case BOE_BRAND_COLOR_LEVEL_1: return "boe-btn-primary-level1";
    case BOE_BRAND_COLOR_LEVEL_2: return "boe-btn-primary-level2";
    case BOE_BRAND_COLOR_LEVEL_3: return "boe-btn-primary-level3";
    case BOE_BRAND_COLOR_LEVEL_4: return "boe-btn-primary-level4";
    case BOE_BRAND_COLOR_LEVEL_5: return "boe-btn-primary-level5";
    case BOE_BRAND_COLOR_LEVEL_6: return "boe-btn-primary-level6";
    case BOE_BRAND_COLOR_LEVEL_7: return "boe-btn-primary-level7";
    case BOE_BRAND_COLOR_LEVEL_8: return "boe-btn-primary-level8";
    case BOE_BRAND_COLOR_LEVEL_9: return "boe-btn-primary-level9";
    default: return "boe-btn-primary";
    }
}

char *get_success_style_from_level(int level)
{
    switch (level)
    {
    case BOE_SUCCESS_COLOR: return "boe-btn-success";
    case BOE_SUCCESS_COLOR_LEVEL_1: return "boe-btn-success-level1";
    case BOE_SUCCESS_COLOR_LEVEL_2: return "boe-btn-success-level2";
    default: return "boe-btn-success";
    }
}

char *get_warning_style_from_level(int level)
{
    switch (level)
    {
    case BOE_WARNING_COLOR: return "boe-btn-warning";
    case BOE_WARNING_COLOR_LEVEL_1: return "boe-btn-warning-level1";
    case BOE_WARNING_COLOR_LEVEL_2: return "boe-btn-warning-level2";
    default: return "boe-btn-warning";
    }
}

char *get_danger_style_from_level(int level)
{
    switch (level)
    {
    case BOE_DANGER_COLOR: return "boe-btn-danger";
    case BOE_DANGER_COLOR_LEVEL_1: return "boe-btn-danger-level1";
    case BOE_DANGER_COLOR_LEVEL_2: return "boe-btn-danger-level2";
    default: return "boe-btn-danger";
    }
}

char *get_info_style_from_level(int level)
{
    switch (level)
    {
    case BOE_INFO_COLOR: return "boe-btn-info";
    case BOE_INFO_COLOR_LEVEL_1: return "boe-btn-info-level1";
    case BOE_INFO_COLOR_LEVEL_2: return "boe-btn-info-level2";
    default: return "boe-btn-info";
    }
}

GtkWidget *leetide_button_create(char *context, char* style, int level)
{
    GtkWidget *btn = gtk_button_new_with_label(context);

    const char* csses[3];
    csses[0] = "leetide-button";
    csses[2] = NULL;

    if(str_equal(style, "primary"))
    {
        csses[1] = get_primary_style_from_level(level);
    }
    else if (str_equal(style, "success"))
    {
        csses[1] = get_success_style_from_level(level);
    }
    else if (str_equal(style, "info"))
    {
        csses[1] = get_info_style_from_level(level);
    }
    else if (str_equal(style, "warning"))
    {
        csses[1] = get_warning_style_from_level(level);
    }
    else if (str_equal(style, "danger"))
    {
        csses[1] = get_danger_style_from_level(level);
    }
    else
    {
        csses[1] = "boe-btn-default";
    }

    gtk_widget_set_css_classes(btn, csses);

    return btn;
}
#endif