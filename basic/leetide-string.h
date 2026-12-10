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

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct _str_list
{
    int heap_size;
    int size;
    char** data;
}str_list;


str_list* str_list_init();
void str_list_add(str_list* list, char* str);


char* str_cat(char* txt, char* s);
char* str_copy(char* txt);
char* str_unconst(const char* s);

int str_to_int(char* txt);
double str_to_double(char* txt);
int str_equal(char* str1, char* str2);

str_list* str_split(char* txt, const char* ch);

int str_endwith(char* txt, char* str);

int str_is_empty(char* txt);
