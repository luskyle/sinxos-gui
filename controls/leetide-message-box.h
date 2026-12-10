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

#ifndef C89235CA_A5F8_4EA3_AD7D_D8D2C5998EE0
#define C89235CA_A5F8_4EA3_AD7D_D8D2C5998EE0


#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include "3rd/lvgl/lvgl.h"

typedef void (*yes_btn_clicked_event) (lv_event_t*);
typedef void (*no_btn_clicked_event) (lv_event_t*);

#elif CONFIG_GUI_LINUX_DESKTOP
#include <gtk-4.0/gtk/gtk.h>

#endif


typedef enum _FooterType
{
    MSGBOX_BOE_FOOTER_TYPE_YES,
    MSGBOX_BOE_FOOTER_TYPE_YES_NO
}FooterType;


typedef struct _MessageBoxParams
{
    char* title;
    char* content;
    int width;
    int height;
    FooterType footer_type;
    char* yes_btn_text;
    char* no_btn_text;

    #if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH
    void (*yes_clicked) (lv_event_t*);
    void (*no_clicked) (lv_event_t*);
    #endif
}MessageBoxParams;


#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH
lv_obj_t* create_message_box(MessageBoxParams* mboxParams);
#elif CONFIG_GUI_LINUX_DESKTOP
GtkWidget* create_message_box(MessageBoxParams* mboxParams);
#endif

#endif /* C89235CA_A5F8_4EA3_AD7D_D8D2C5998EE0 */
