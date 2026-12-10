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



#include "leetide-text-card.h"

#if CONFIG_GUI_LINUX_DESKTOP

static void insert_text (GtkTextView *view, GtkTextBuffer* buffer, char* content);
static void on_select_all(gboolean select, gpointer user_data);

void add_card_title(GtkBox* box, char* title);
void add_card_subtitle(GtkBox* box, char* subtitle);
void add_card_content(GtkBox* box, char* content);
char* insert_new_line_symbol_utf8(int size, char* str);


GtkWidget* leetide_text_card_create(char* title, char* subtitle, char* content)
{
    GtkWidget* gtkbox = gtk_box_new(GTK_ORIENTATION_VERTICAL, 5);
    gtk_widget_set_name(gtkbox, "text-card-box");
    
    add_card_title(GTK_BOX(gtkbox), title);
    add_card_subtitle(GTK_BOX(gtkbox), subtitle);
    add_card_content(GTK_BOX(gtkbox), content);

    // g_signal_connect(GTK_TEXT_VIEW(textview), "select-all", G_CALLBACK(on_select_all), NULL);

    return gtkbox;
}


void add_card_title(GtkBox* box, char* title)
{
    GtkWidget* lbl = gtk_label_new(title);
    gtk_box_append (box, lbl);
    gtk_widget_set_halign (lbl, GTK_ALIGN_START);

    gtk_widget_add_css_class(lbl, "text-card-title");
}

void add_card_subtitle(GtkBox* box, char* subtitle)
{
    GtkWidget* lbl = gtk_label_new(subtitle);
    gtk_box_append (box, lbl);
    gtk_widget_set_halign (lbl, GTK_ALIGN_START);

    gtk_widget_add_css_class(lbl, "text-card-subtitle");
}

void add_card_content(GtkBox* box, char* content)
{
    GtkWidget* textview = gtk_text_view_new();
    GtkTextBuffer* buffer = gtk_text_view_get_buffer(GTK_TEXT_VIEW (textview));

    gtk_text_view_set_editable(GTK_TEXT_VIEW(textview), false);
    gtk_text_view_set_cursor_visible(GTK_TEXT_VIEW(textview), false);

    GtkWidget* scroll_win = gtk_scrolled_window_new ();
    gtk_widget_set_size_request (scroll_win, 380, 200);
    gtk_scrolled_window_set_policy (GTK_SCROLLED_WINDOW (scroll_win),
                                    GTK_POLICY_NEVER,
                                    GTK_POLICY_NEVER);
    gtk_scrolled_window_set_child (GTK_SCROLLED_WINDOW(scroll_win), textview);

    char* txt = insert_new_line_symbol_utf8(20, content);
    insert_text(GTK_TEXT_VIEW (textview), buffer, txt);
    
    gtk_box_append (GTK_BOX (box), scroll_win);

    gtk_widget_add_css_class(textview, "text-card-content");
}


void on_select_all(gboolean select, gpointer user_data)
{
    printf("%d", select);
}


char* insert_new_line_symbol_utf8(int size, char* str)
{
    unsigned char* content = "";
    unsigned char* input = (unsigned char*)str;

    unsigned char chinese0;
    unsigned char chinese1;
    unsigned char chinese2;
    char chinese[4];
    char english;
    int ch_count = 0;
    int letter_count = 0;

    for(size_t i = 0; i < strlen(input); i++)
    {
        unsigned char ch = input[i];
        if(ch == 0)
            break;

        if (ch > 127)
        {
            ch_count++;
            // printf("ch_count=%d ", ch_count);
            if(ch_count == 1)
            {
                chinese0 = ch;
                // printf("chinese0=%d ", chinese0);
            }
            if(ch_count == 2)
            {
                chinese1 = ch;
                // printf("chinese1=%d ", chinese1);
            }
            if(ch_count == 3)
            {
                chinese2 = ch;
                chinese[0] = chinese0;
                chinese[1] = chinese1;
                chinese[2] = chinese2;
                chinese[3] = '\0';

                ch_count = 0;
                chinese0 = '\0';
                chinese1 = '\0';
                chinese2 = '\0';
                content = str_cat(content, chinese);

                letter_count++;
                if(letter_count >= size)
                {
                    content = str_cat(content, "\n");
                    letter_count = 0;
                }
            }
        }
        else
        {
            english = ch;
            char en [2] = {english, '\0'};
            content = str_cat(content, en);

            letter_count++;
            if(letter_count >= size)
            {
                content = str_cat(content, "\n");
                letter_count = 0;
            }
        }
    }

    return content;
}


static void insert_text (GtkTextView *view, GtkTextBuffer* buffer, char* content)
{
    // gtk_text_buffer_create_tag (buffer, "heading",
    //                             "weight", PANGO_WEIGHT_BOLD,
    //                             "size", 15 * PANGO_SCALE,
    //                             NULL);

    GtkTextIter iter;
    GtkTextIter start, end;

    gtk_text_buffer_get_iter_at_offset (buffer, &iter, 0);

    gtk_text_buffer_begin_irreversible_action (buffer);

    gtk_text_buffer_insert (buffer, &iter, content, -1);
    // gtk_text_buffer_insert_with_tags_by_name (buffer, &iter,
    //                                         "Font styles. ", -1,
    //                                         "heading", NULL);
    
    gtk_text_buffer_get_bounds (buffer, &start, &end);

    gtk_text_buffer_end_irreversible_action (buffer);
}

#endif