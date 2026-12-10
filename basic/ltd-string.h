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
#include <stdint.h>


#include <stdarg.h>

#define F(str, ...) {                                                  \
    const char *args[] = {__VA_ARGS__};                                \
    int count = sizeof(args) / sizeof(args[0]);                        \
    int new_index = 0;                                                 \
    char *start = str;                                                 \
    while ((start = strchr(start, '{')) != NULL && new_index < count) {\
        char *end = strchr(start, '}');                                \
        if (end != NULL) {                                             \
            int len_before = start - str;                              \
            int len_replace = strlen(args[new_index]);                 \
            int len_after = strlen(end + 1);                           \
            int placeholder_length = end - start + 1;                  \
            char *temp = (char *)malloc(len_after + 1);                \
            if (temp == NULL) {                                        \
                fprintf(stderr, "Memory allocation error\n");          \
                exit(1);                                               \
            }                                                          \
            strcpy(temp, end + 1);                                     \
            memcpy(start, args[new_index], len_replace);               \
            strcpy(start + len_replace, temp);                         \
            free(temp);                                                \
            new_index++;                                               \
            start += len_replace;                                      \
        } else {                                                       \
            break;                                                     \
        }                                                              \
    }                                                                  \
}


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


/**
 * @brief Computes the length of the string str up to, but not including the terminating null character.
 * @param str Pointer to the null-terminated byte string to be examined.
 * @return The length of the string in bytes.
 */
size_t str_len(const char * str);

/**
 * @brief Copies up to dest_size characters from the string pointed to by src to the character array pointed to by dst.
 * @param dst Pointer to the destination array where the content is to be copied.
 * @param src Pointer to the source of data to be copied.
 * @param dest_size Maximum number of characters to be copied to dst, including the null character.
 * @return A pointer to the destination array, which is dst.
 */
char * lv_strncpy(char * dst, const char * src, size_t dest_size);

/**
 * @brief Copies the string pointed to by src, including the terminating null character,
 *        to the character array pointed to by dst.
 * @param dst Pointer to the destination array where the content is to be copied.
 * @param src Pointer to the source of data to be copied.
 * @return A pointer to the destination array, which is dst.
 */
char * lv_strcpy(char * dst, const char * src);

/**
 * @brief  This function will compare two strings without specified length.
 * @param s1    pointer to the first string
 * @param s2    pointer to the second string
 * @return      the difference between the value of the first unmatching character.
 */
int32_t lv_strcmp(const char * s1, const char * s2);

/**
 * @brief Duplicate a string by allocating a new one and copying the content.
 * @param src Pointer to the source of data to be copied.
 * @return A pointer to the new allocated string. NULL if failed.
 */
char * lv_strdup(const char * src);