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


#include "ltd-string.h"
#include "basic/mm/ltd-mem.h"

/**
 * str list methods
 */

str_list* str_list_init()
{
	str_list* list = (str_list*)malloc(sizeof(str_list));
	list->heap_size = 1;
	list->size = 0;
	list->data = (char**)malloc(sizeof(char*) * list->heap_size);
	return list;
}

void str_list_add(str_list* list, char* str)
{
	while (list->size >= list->heap_size) {
        list->heap_size *= 2;
        list->data = (char**) realloc(list->data, sizeof(char*) * list->heap_size);
    }

    list->data[list->size++] = str;
}


char* str_cat(char* txt, char* s)
{
	char *rs = (char *)malloc(strlen(s) + strlen(txt) +1);
	strcpy(rs, txt);
	strcat(rs, s);
	return rs;
}

char* str_copy(char* txt)
{
	char *rs = (char *)malloc(strlen(txt) +1);
	strcpy(rs, txt);
	return rs;
}

char* str_unconst(const char* s)
{
	int length = strlen(s);
	char* rs = (char*)malloc(strlen(s));
	strcpy(rs, s);
	return rs;
}

int str_to_int(char* txt)
{
	return txt == "" ? 0 : atoi(txt);
}

double str_to_double(char* txt)
{
	return txt == "" ? 0 : atof(txt);
}

int str_equal(char* str1, char* str2)
{
	return strcmp(str1, str2) == 0;
}

str_list* str_split(char* txt, const char* ch)
{
	str_list* list = str_list_init();

	char* text = str_copy(txt);

	char *token = strtok(text, ch);
	while(token != NULL) {
		// printf("%s\n", token);
		str_list_add(list, token);
		token = strtok(NULL, ch);
	}

	return list;
}

int str_endwith(char* txt, char* str)
{
	char* text = str_copy(txt);

	int ltxt = strlen(txt);
	int lstr = strlen(str);

	if(!txt || !str)
	{
		return 0;
	}

	if(ltxt >= lstr && lstr > 0)
	{
		return memcmp((const void*)&txt[ltxt - lstr], str, lstr) == 0;
	}

	return 0;
}

int str_is_empty(char* txt)
{
	return strlen(txt) == 0;
}

/* See https://en.cppreference.com/w/c/string/byte/strlen for reference */
size_t str_len(const char * str)
{
    size_t i = 0;
    while(str[i]) i++;

    return i;
}

char * lv_strncpy(char * dst, const char * src, size_t dst_size)
{
    size_t i;
    for(i = 0; i < dst_size - 1 && src[i]; i++) {
        dst[i] = src[i];
    }
    dst[i] = '\0';
    return dst;
}

char * lv_strcpy(char * dst, const char * src)
{
    char * tmp = dst;
    while((*dst++ = *src++) != '\0');
    return tmp;
}

int32_t lv_strcmp(const char * s1, const char * s2)
{
    while(*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    return *(const unsigned char *)s1 - *(const unsigned char *)s2;
}

char * lv_strdup(const char * src)
{
    size_t len = str_len(src) + 1;
    char * dst = lv_malloc(len);
    if(dst == NULL) return NULL;

    lv_memcpy(dst, src, len); /*do memcpy is faster than strncpy when length is known*/
    return dst;
}
