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


#include "leetide-radio-row-group.h"

#if CONFIG_GUI_LINUX_DESKTOP

static GtkWidget** list;
static int length;
static char* checkedItem;


static void leetide_radio_row_group_checked_by_title(char* title);


static void item_checked_callback(GtkWidget* row)
{
    char* title = leetide_radio_row_get_title(LEETIDE_RADIO_ROW(row));
    leetide_radio_row_group_checked_by_title(title);
    checkedItem = title;
}

GtkWidget* leetide_radio_row_group_create(int width, char** items, int item_length)
{
    list = (GtkWidget**)malloc(sizeof(GtkWidget*) * item_length);
    length = item_length;
    GtkWidget* group = leetide_action_group_create(width);

    for(int i = 0; i < item_length; i++)
    {
        GtkWidget* row = leetide_radio_row_create();
        leetide_radio_row_set_title(LEETIDE_RADIO_ROW(row), items[i]);
    
        g_signal_connect(row, "clicked", G_CALLBACK(item_checked_callback), row);
        leetide_action_group_add_row(group, row);

        list[i] = row;
    }

    return group;
}


char* leetide_radio_row_group_get_selected_item()
{
    return checkedItem;
}


int leetide_radio_row_group_find_index(char* title)
{
    int index = -1;
    for(int i = 0; i < length; i++)
    {
        char* cur_title = leetide_radio_row_get_title(LEETIDE_RADIO_ROW(list[i]));
        if(cur_title == title)
        {
            index = i;
            break;
        }
    }
    
    return index;
}


void leetide_radio_row_group_checked(int index)
{
    if(list == NULL || index > length)
    {
        return;
    }

    for(int i = 0; i < length; i++)
    {
        if(i != index)
        {
            leetide_radio_row_unchecked(LEETIDE_RADIO_ROW(list[i]));
        }
        else
        {
            leetide_radio_row_checked(LEETIDE_RADIO_ROW(list[index]));
            checkedItem = leetide_radio_row_get_title(LEETIDE_RADIO_ROW(list[index]));
        }
    }
}

void leetide_radio_row_group_checked_by_title(char* title)
{
    for(int i = 0; i < length; i++)
    {
        char* cur_title = leetide_radio_row_get_title(LEETIDE_RADIO_ROW(list[i]));
        if(cur_title == title)
        {
            leetide_radio_row_checked(LEETIDE_RADIO_ROW(list[i]));
        }
        else
        {
            leetide_radio_row_unchecked(LEETIDE_RADIO_ROW(list[i]));
        }
    }
}

#endif