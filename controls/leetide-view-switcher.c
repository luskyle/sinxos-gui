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

#include "leetide-view-switcher.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include "controls/adw/adw-marshalers.h"


struct _LeetideViewSwitcher
{
    GtkWidget parent_instance;

    AdwViewStack* stack;

    /// 创建 boxes 完毕后释放
    GtkBox* page1_box;
    GtkBox* page2_box;
    GtkBox* page3_box;

    /// 所有 box 都通过此对象管理
    GtkBox** boxes;

    int page_count;

    GtkWidget *previous_parent;
};

G_DEFINE_FINAL_TYPE (LeetideViewSwitcher, leetide_view_switcher, ADW_TYPE_BIN)


enum {
    PROP_0,
    // PROP_END_ICON_RESOURCE_NAME,
    LAST_PROP,
};

static GParamSpec *props[LAST_PROP];

enum {
    SIGNAL_ACTIVATED,
    SIGNAL_CLICKED,
    SIGNAL_LAST_SIGNAL,
};

static guint signals[SIGNAL_LAST_SIGNAL];


// static void parent_cb (LeetideViewSwitcher *self)
// {
//   GtkWidget *parent = gtk_widget_get_parent (GTK_WIDGET (self));

//     if (self->previous_parent != NULL) {
//         g_signal_handlers_disconnect_by_func (self->previous_parent, G_CALLBACK (row_activated_cb), self);
//         self->previous_parent = NULL;
//     }

//     if (parent == NULL || !GTK_IS_LIST_BOX (parent))
//         return;

//     self->previous_parent = parent;
//     g_signal_connect_swapped (parent, "row-activated", G_CALLBACK (row_activated_cb), self);
// }


static void leetide_view_switcher_get_property (GObject    *object,
                             guint       prop_id,
                             GValue     *value,
                             GParamSpec *pspec)
{
    LeetideViewSwitcher *self = LEETIDE_VIEW_SWITCHER (object);

    switch (prop_id) {
        // case PROP_END_ICON_RESOURCE_NAME:
        //    g_value_set_string (value, radio_row_get_end_logo_resource_name (self));
        //    break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}

static void leetide_view_switcher_set_property (GObject      *object,
                             guint         prop_id,
                             const GValue *value,
                             GParamSpec   *pspec)
{
    LeetideViewSwitcher *self = LEETIDE_VIEW_SWITCHER(object);
    char* rs = str_unconst(g_value_get_string (value));

    switch (prop_id) {
        // case PROP_END_ICON_RESOURCE_NAME:
        //    radio_row_set_end_from_resource_name (self, rs);
        //    break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}


static void leetide_view_switcher_dispose (GObject *object)
{
    LeetideViewSwitcher *self = LEETIDE_VIEW_SWITCHER (object);

    if (self->previous_parent != NULL) {
        // g_signal_handlers_disconnect_by_func (self->previous_parent, G_CALLBACK (row_activated_cb), self);
        self->previous_parent = NULL;
    }

    G_OBJECT_CLASS (leetide_view_switcher_parent_class)->dispose (object);
}

static void leetide_view_switcher_finalize (GObject *object)
{
    LeetideViewSwitcher *self = LEETIDE_VIEW_SWITCHER (object);

    g_free (self->stack);
    g_free (self->boxes);

    G_OBJECT_CLASS (leetide_view_switcher_parent_class)->finalize (object);
}


// static void state_changed_callback (LeetideViewSwitcher *self, GtkStateFlags flags)
// {
//     // 通过对 flag 值观察，当鼠标点击释放后，flag 值为奇数，即出现枚举值是 1 的项
//     // 即组合的枚举值中出现了 GTK_STATE_FLAG_ACTIVE 枚举项
//     if (flags % 2 == 1)
//     {
//         // g_print("%d %s", flags, self->title);
//         g_signal_emit (self, signals[SIGNAL_CLICKED], 0);
//     }
// }


static void leetide_view_switcher_class_init (LeetideViewSwitcherClass *klass)
{
    GObjectClass *object_class = G_OBJECT_CLASS (klass);
    GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

    object_class->get_property = leetide_view_switcher_get_property;
    object_class->set_property = leetide_view_switcher_set_property;
    object_class->dispose = leetide_view_switcher_dispose;
    object_class->finalize = leetide_view_switcher_finalize;

    // props[PROP_END_ICON_RESOURCE_NAME] =
    //    g_param_spec_string ("end-icon-resource-name", NULL, NULL,
    //                        "",
    //                        G_PARAM_READWRITE | G_PARAM_STATIC_STRINGS | G_PARAM_EXPLICIT_NOTIFY);

    // g_object_class_install_properties (object_class, LAST_PROP, props);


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


    signals[SIGNAL_CLICKED] =
        g_signal_new ("clicked",
                    G_TYPE_FROM_CLASS (klass),
                    G_SIGNAL_RUN_FIRST | G_SIGNAL_ACTION,
                    0,
                    NULL, NULL,
                    adw_marshal_VOID__VOID,
                    G_TYPE_NONE,
                    0);
    g_signal_set_va_marshaller (signals[SIGNAL_CLICKED],
                                G_TYPE_FROM_CLASS (klass),
                                adw_marshal_VOID__VOIDv);

    gtk_widget_class_set_template_from_resource (widget_class, "/controls/leetide-view-switcher.ui");
    gtk_widget_class_bind_template_child (widget_class, LeetideViewSwitcher, stack);
    gtk_widget_class_bind_template_child (widget_class, LeetideViewSwitcher, page1_box);
    gtk_widget_class_bind_template_child (widget_class, LeetideViewSwitcher, page2_box);
    gtk_widget_class_bind_template_child (widget_class, LeetideViewSwitcher, page3_box);
}

static void leetide_view_switcher_init (LeetideViewSwitcher *self)
{
    gtk_widget_init_template (GTK_WIDGET (self));

    int width = leetide_application_get_width();
    int height = leetide_application_get_height();
    gtk_widget_set_size_request(GTK_WIDGET(self), width, height);

    self->page_count = 3;
    self->boxes = (GtkBox**)malloc(sizeof(GtkBox*) * 3);
    self->boxes[0] = self->page1_box;
    self->boxes[1] = self->page2_box;
    self->boxes[2] = self->page3_box;

    self->page1_box = NULL;
    self->page2_box = NULL;
    self->page3_box = NULL;
    // g_signal_connect (self, "notify::parent", G_CALLBACK (parent_cb), NULL);
    // g_signal_connect(self, "state-flags-changed", G_CALLBACK(state_changed_callback), NULL);
}


GtkWidget* leetide_view_switcher_create ()
{
    return g_object_new (LEETIDE_TYPE_VIEW_SWITCHER, NULL);
}

void leetide_view_switcher_add_page(LeetideViewSwitcher *self, char* title, char* icon_resource_name)
{
    g_return_if_fail(LEETIDE_IS_VIEW_SWITCHER(self));

    char* box_name = str_cat(title, "_box");
    GtkWidget* box = gtk_box_new(GTK_ORIENTATION_VERTICAL, 20);
    g_object_set(G_OBJECT(box),
                "name", box_name,
                "visible", TRUE,
                NULL);
    gtk_widget_set_halign(box, GTK_ALIGN_CENTER);
    gtk_widget_set_valign(box, GTK_ALIGN_START);
    gtk_widget_set_hexpand(box, TRUE);

    GtkBox** new_boxes = (GtkBox**)malloc(sizeof(GtkBox*) * (self->page_count + 1));
    memcpy(new_boxes, self->boxes, self->page_count * sizeof(GtkBox*));
    new_boxes[self->page_count] = GTK_BOX(box);

    g_free(self->boxes);
    self->boxes = new_boxes;
    self->page_count++;

    adw_view_stack_add_titled_with_resource(self->stack, box, title, title, icon_resource_name);
}

GtkBox* view_switcher_get_box_by_name(LeetideViewSwitcher *self, char* title)
{
    for(int i = 0; i < self->page_count; i++)
    {
        gchar* name;
        g_object_get(G_OBJECT(self->boxes[i]),
                                "name", &name,
                                NULL);
        
        char* box_title = str_cat(title, "_box");

        if(strcmp(name, box_title) == 0)
        {
            // g_print("find %s", box_title);
            return self->boxes[i];
        }
    }

    return NULL;
}


void view_switcher_remove_box_by_name(LeetideViewSwitcher *self, char* title)
{
    bool found = false;

    for(int i = 0; i < self->page_count; i++)
    {
        gchar* name;
        g_object_get(G_OBJECT(self->boxes[i]),
                                "name", &name,
                                NULL);
        
        char* box_title = str_cat(title, "_box");

        int ret = strncmp(name, box_title, strlen(title));
        if(ret == 0)
        {
            // g_print("find %s", box_title);
            self->boxes[i] = NULL;
            found = true;
            break;
        }
    }

    if(found)
    {
        GtkBox** new_boxes = (GtkBox**)malloc((self->page_count-1) * sizeof(GtkBox*));

        for(int i = 0, j = 0; i < self->page_count; i++)
        {
            if(self->boxes[i] != NULL)
            {
                new_boxes[j] = self->boxes[i];
                j++;
                // g_print("=%d\n", j);
            }
        }

        self->boxes = new_boxes;
        self->page_count--;
        // g_print("page_count=%d\n", self->page_count);
    }
}

void leetide_view_switcher_remove_page(LeetideViewSwitcher *self, char* title)
{
    g_return_if_fail(LEETIDE_IS_VIEW_SWITCHER(self));

    GtkWidget* page = adw_view_stack_get_child_by_name(self->stack, title);
    if(page != NULL)
    {
        adw_view_stack_remove(self->stack, page);
        view_switcher_remove_box_by_name(self, title);
    }
}

void leetide_view_switcher_page_append_child(LeetideViewSwitcher *self, char* title, GtkWidget* widget)
{
    g_return_if_fail(LEETIDE_IS_VIEW_SWITCHER(self));

    GtkBox* box = view_switcher_get_box_by_name(self, title);
    if(box != NULL)
    {
        gtk_box_append(box, widget);
    }
}

#endif