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


#include "leetide-message-box.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

// static void yes_clicked(lv_event_t * e);
// static void no_clicked(lv_event_t * e);

lv_obj_t* create_message_box(MessageBoxParams* mboxParams)
{
    lv_obj_t * mbox = lv_msgbox_create(NULL);
    lv_obj_set_style_text_font(mbox, lv_get_default_font(), 0);

    lv_msgbox_add_title(mbox, mboxParams->title);
    lv_msgbox_add_text(mbox, mboxParams->content);
    lv_msgbox_add_close_button(mbox);

    char* yes_text = mboxParams->yes_btn_text == NULL? "确定" : mboxParams->yes_btn_text;
    char* no_text = mboxParams->yes_btn_text == NULL? "否" : mboxParams->no_btn_text;

    if (mboxParams->footer_type == MSGBOX_BOE_FOOTER_TYPE_YES)
    {
        lv_obj_t* yesBtn = lv_msgbox_add_footer_button(mbox, yes_text);
        lv_obj_add_event_cb(yesBtn, mboxParams->yes_clicked, LV_EVENT_CLICKED, NULL);
    }
    else if(mboxParams->footer_type == MSGBOX_BOE_FOOTER_TYPE_YES_NO)
    {
        lv_obj_t* yesBtn = lv_msgbox_add_footer_button(mbox, yes_text);
        lv_obj_add_event_cb(yesBtn, mboxParams->yes_clicked, LV_EVENT_CLICKED, NULL);

        lv_obj_set_align(yesBtn, LV_ALIGN_BOTTOM_RIGHT);
        lv_obj_t* noBtn = lv_msgbox_add_footer_button(mbox, no_text);
        lv_obj_add_event_cb(noBtn, mboxParams->no_clicked, LV_EVENT_CLICKED, NULL);
    }

    return mbox;
}

// static void yes_clicked(lv_event_t * e)
// {
//     lv_obj_t * btn = lv_event_get_target(e);
//     lv_obj_t * label = lv_obj_get_child(btn, 0);
//     LV_UNUSED(label);
//     LV_LOG_USER("Button %s clicked", lv_label_get_text(label));
// }

// static void no_clicked(lv_event_t * e)
// {
//     lv_obj_t * btn = lv_event_get_target(e);
//     lv_obj_t * label = lv_obj_get_child(btn, 0);
//     LV_UNUSED(label);
//     LV_LOG_USER("Button %s clicked", lv_label_get_text(label));
// }

#endif