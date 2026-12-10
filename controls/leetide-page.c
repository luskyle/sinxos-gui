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

#include "leetide-page.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include "adw/adw-marshalers.h"

struct _LeetidePage
{
    GtkWidget parent_instance;

    AdwLeaflet* main_page;

    AdwLeaflet* sub_page;

    LeetidePage* sub_page_object;

    LeetidePage** pages_object;
    
    int page_count;

    char* id;

    GtkBox* box;

    GtkWidget *previous_parent;
};

G_DEFINE_FINAL_TYPE (LeetidePage, leetide_page, ADW_TYPE_BIN)


enum {
    PROP_0,
    LAST_PROP,
};

static GParamSpec *props[LAST_PROP];

enum {
    SIGNAL_ACTIVATED,
    SIGNAL_NEXT_PAGE,
    SIGNAL_CLICKED,
    SIGNAL_LAST_SIGNAL,
};

static guint signals[SIGNAL_LAST_SIGNAL];


static void page_activated_cb (LeetidePage  *self, GtkWidget *widget)
{
  if ((GtkWidget *) self == widget)
    g_signal_emit (self, signals[SIGNAL_ACTIVATED], 0);
}


static void parent_cb (LeetidePage *self)
{
  GtkWidget *parent = gtk_widget_get_parent (GTK_WIDGET (self));

    if (self->previous_parent != NULL) {
        g_signal_handlers_disconnect_by_func (self->previous_parent, G_CALLBACK (page_activated_cb), self);
        self->previous_parent = NULL;
    }

    if (parent == NULL || !GTK_IS_WIDGET (parent))
        return;

    self->previous_parent = parent;
    g_signal_connect_swapped (parent, "mnemonic-activate", G_CALLBACK (page_activated_cb), self);
}


static void leetide_page_get_property (GObject    *object,
                             guint       prop_id,
                             GValue     *value,
                             GParamSpec *pspec)
{
    LeetidePage *self = LEETIDE_PAGE (object);

    switch (prop_id) {
        // case PROP_END_ICON_RESOURCE_NAME:
        //     g_value_set_string (value, radio_row_get_end_logo_resource_name (self));
        //     break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}

static void leetide_page_set_property (GObject      *object,
                             guint         prop_id,
                             const GValue *value,
                             GParamSpec   *pspec)
{
    LeetidePage *self = LEETIDE_PAGE (object);
    char* rs = str_unconst(g_value_get_string (value));

    switch (prop_id) {
        // case PROP_END_ICON_RESOURCE_NAME:
        //     radio_row_set_end_from_resource_name (self, rs);
        //     break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}


static void leetide_page_dispose (GObject *object)
{
    LeetidePage *self = LEETIDE_PAGE (object);

    if (self->previous_parent != NULL) {
        g_signal_handlers_disconnect_by_func (self->previous_parent, G_CALLBACK (page_activated_cb), self);
        self->previous_parent = NULL;
    }

    G_OBJECT_CLASS (leetide_page_parent_class)->dispose (object);
}

static void leetide_page_finalize (GObject *object)
{
    LeetidePage *self = LEETIDE_PAGE (object);

    g_free (self->main_page);
    g_free (self->sub_page);
    g_free (self->sub_page_object);
    g_free (self->pages_object);
    // g_free (self->id);
    g_free (self->box);

    G_OBJECT_CLASS (leetide_page_parent_class)->finalize (object);
}

// static void leaflet_back_clicked_cb (LeetidePage *self)
// {
//     adw_leaflet_navigate (self->main_page, ADW_NAVIGATION_DIRECTION_BACK);
// }

static void leetide_page_class_init (LeetidePageClass *klass)
{
    GObjectClass *object_class = G_OBJECT_CLASS (klass);
    GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

    object_class->get_property = leetide_page_get_property;
    object_class->set_property = leetide_page_set_property;
    object_class->dispose = leetide_page_dispose;
    object_class->finalize = leetide_page_finalize;


    signals[SIGNAL_ACTIVATED] =
        g_signal_new ("activated",
                    G_TYPE_FROM_CLASS (klass),
                    G_SIGNAL_RUN_LAST,
                    0,
                    NULL, NULL,
                    adw_marshal_VOID__VOID,
                    G_TYPE_NONE,
                    0);
    g_signal_set_va_marshaller (signals[SIGNAL_ACTIVATED],
                                G_TYPE_FROM_CLASS (klass),
                                adw_marshal_VOID__VOIDv);

    signals[SIGNAL_NEXT_PAGE] =
        g_signal_new ("next-page",
                    G_TYPE_FROM_CLASS (klass),
                    G_SIGNAL_RUN_FIRST,
                    0,
                    NULL, NULL, NULL,
                    G_TYPE_NONE, 0);
    g_signal_set_va_marshaller (signals[SIGNAL_NEXT_PAGE],
                                G_TYPE_FROM_CLASS (klass),
                                adw_marshal_VOID__VOIDv);

    gtk_widget_class_set_template_from_resource (widget_class, "/controls/leetide-page.ui");
    gtk_widget_class_bind_template_child (widget_class, LeetidePage, main_page);
    gtk_widget_class_bind_template_child (widget_class, LeetidePage, sub_page);
    gtk_widget_class_bind_template_child (widget_class, LeetidePage, box);
    // gtk_widget_class_bind_template_callback (widget_class, leaflet_back_clicked_cb);
}

static void leetide_page_init (LeetidePage *self)
{
    gtk_widget_init_template (GTK_WIDGET (self));

    g_signal_connect (self, "notify::parent", G_CALLBACK (parent_cb), NULL);
}


GtkWidget* leetide_page_create (char* id)
{
    int app_width = leetide_application_get_width();
    int app_height = leetide_application_get_height();

    LeetidePage* main_page = g_object_new (LEETIDE_TYPE_PAGE, NULL);
    main_page->id = id;
    gtk_widget_set_size_request(GTK_WIDGET(main_page), app_width, app_height);

    return GTK_WIDGET(main_page);
}

void leetide_page_append(LeetidePage* self, GtkWidget* child)
{
    g_return_if_fail (LEETIDE_IS_PAGE (self));
    gtk_box_append(self->box, child);
}

void leetide_page_set_content_align(LeetidePage* self, int align)
{
    g_return_if_fail (LEETIDE_IS_PAGE (self));

    if(align == PAGE_CONTENT_CENTER)
    {
        gtk_widget_set_halign(GTK_WIDGET(self->box), GTK_ALIGN_CENTER );
    }
    else if(align == PAGE_CONTENT_LEFT)
    {
        gtk_widget_set_halign(GTK_WIDGET(self->box), GTK_ALIGN_START );
    }
    else if(align == PAGE_CONTENT_CENTRAL)
    {
        gtk_widget_set_halign(GTK_WIDGET(self->box), GTK_ALIGN_CENTER );
        gtk_widget_set_valign(GTK_WIDGET(self->box), GTK_ALIGN_CENTER );
    }
}

void leetide_page_set_some_child_pages(LeetidePage* self, LeetidePage** pages, int count)
{
    g_return_if_fail (LEETIDE_IS_PAGE (self));

    if(self->pages_object != NULL)
    {
        g_free (self->pages_object);
        self->pages_object = NULL;
    }

    self->pages_object = (LeetidePage**)malloc(sizeof(LeetidePage*) * count);
    for(int i = 0; i < count; i++)
    {
        self->pages_object[i] = pages[i];
    }
    self->page_count = count;
}

LeetidePage* find_subpage_by_id(LeetidePage* self, char* id)
{
    LeetidePage* result = NULL;
    for(int i = 0; i < self->page_count; i++)
    {
        LeetidePage* page = self->pages_object[i];
        if(page->id == id)
        {
            result = page;
            break;
        }
    }

    return result;
}

void leetide_page_forward(LeetidePage* self, char* id)
{
    g_return_if_fail (LEETIDE_IS_PAGE (self));

    LeetidePage* page = find_subpage_by_id(self, id);
    if(page == NULL)
    {
        g_print("no such a child page named %s\n", id);
        return;
    }

    if(self->sub_page_object != NULL)
    {
        adw_leaflet_remove(self->sub_page, GTK_WIDGET(self->sub_page_object));
    }

    self->sub_page_object = page;
    adw_leaflet_append(self->sub_page, GTK_WIDGET(page));

    adw_leaflet_navigate (self->sub_page, ADW_NAVIGATION_DIRECTION_FORWARD);
}

#endif