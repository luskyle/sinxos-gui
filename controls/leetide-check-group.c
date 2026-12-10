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


#include "leetide-check-group.h"

#if CONFIG_GUI_LINUX_DESKTOP

static GtkWidget** list;
static int length;
static char** checkedItems;


static int leetide_check_group_find_index(char* title);


int is_checked(char* title)
{
    int checked = 0;

    for(int i = 0; i < length; i++)
    {
        if(checkedItems[i] == NULL)
        {
            continue;
        }
        else
        {
            if(checkedItems[i] == title)
            {
                checked = 1;
                break;
            }
        }
    }

    return checked;
}


static void item_checked_callback(GtkWidget* row)
{
    char* title = leetide_radio_row_get_title(LEETIDE_RADIO_ROW(row));
    int index = leetide_check_group_find_index(title);

    if(is_checked(title))
    {
        leetide_radio_row_unchecked(LEETIDE_RADIO_ROW(row));
        checkedItems[index] = NULL;
    }
    else
    {
        leetide_radio_row_checked(LEETIDE_RADIO_ROW(row));
        checkedItems[index] = title;
    }
}

GtkWidget* leetide_check_group_create(int width, char** items, int item_length)
{
    list = (GtkWidget**)malloc(sizeof(GtkWidget*) * item_length);
    length = item_length;
    checkedItems = (char**)malloc(sizeof(char*) * item_length);

    GtkWidget* group = leetide_action_group_create(width);

    for(int i = 0; i < item_length; i++)
    {
        GtkWidget* row = leetide_radio_row_create();
        leetide_radio_row_set_title(LEETIDE_RADIO_ROW(row), items[i]);
    
        g_signal_connect(row, "clicked", G_CALLBACK(item_checked_callback), row);
        leetide_action_group_add_row(group, row);

        list[i] = row;
        checkedItems[i] = NULL;
    }

    return group;
}

int leetide_check_group_get_selected_count()
{
    int count = 0;
    for(int i = 0; i < length; i++)
    {
        if(checkedItems[i] == NULL)
        {
            continue;
        }
        else
        {
            count++;
        }
    }
    return count;
}


char** leetide_check_group_get_selected_items()
{
    int count = leetide_check_group_get_selected_count();

    if(count == 0)
    {
        return NULL;
    }

    char** result = (char**)malloc(sizeof(char*) * count);
    int indexj = 0;

    for(int i = 0; i < count; i++)
    {
        for(int j = indexj; j < length; j++)
        {
            if(checkedItems[j] == NULL)
            {
                continue;
            }
            else
            {
                result[i] = checkedItems[j];
                indexj++;
                break;
            }
        }
    }

    return result;
}


void leetide_check_group_set_selected_items(int* indexes, int count)
{
    for(int i = 0; i < count; i++)
    {
        int index = indexes[i];
        if(index > length || index < 0)
        {
            continue;
        }

        leetide_radio_row_checked(LEETIDE_RADIO_ROW(list[index]));
        char* cur_title = leetide_radio_row_get_title(LEETIDE_RADIO_ROW(list[index]));
        checkedItems[index] = cur_title;
    }
}

void leetide_check_group_set_selected_all()
{
    for(int i = 0; i < length; i++)
    {
        leetide_radio_row_checked(LEETIDE_RADIO_ROW(list[i]));
        char* cur_title = leetide_radio_row_get_title(LEETIDE_RADIO_ROW(list[i]));
        checkedItems[i] = cur_title;
    }
}

void leetide_check_group_set_unselected_all()
{
    for(int i = 0; i < length; i++)
    {
        leetide_radio_row_unchecked(LEETIDE_RADIO_ROW(list[i]));
        char* cur_title = leetide_radio_row_get_title(LEETIDE_RADIO_ROW(list[i]));
        checkedItems[i] = NULL;
    }
}


int leetide_check_group_find_index(char* title)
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

#endif