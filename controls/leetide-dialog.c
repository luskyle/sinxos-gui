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


#include "leetide-dialog.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include "adw/adw-marshalers.h"


struct _LeetideDialog
{
    LeetideEmptyWindow parent_instance;

    GtkBox* box;

    GtkWidget *previous_parent;
};

G_DEFINE_FINAL_TYPE (LeetideDialog, leetide_dialog, LEETIDE_TYPE_EMPTY_WINDOW)


enum {
    PROP_0,
    // PROP_END_ICON_RESOURCE_NAME,
    LAST_PROP,
};

static GParamSpec *props[LAST_PROP];

enum {
    SIGNAL_ACTIVATED,
    // SIGNAL_CLICKED,
    SIGNAL_LAST_SIGNAL,
};

static guint signals[SIGNAL_LAST_SIGNAL];


static void parent_cb (LeetideDialog *self)
{
  GtkWidget *parent = gtk_widget_get_parent (GTK_WIDGET (self));

    if (self->previous_parent != NULL) {
        // g_signal_handlers_disconnect_by_func (self->previous_parent, G_CALLBACK (row_activated_cb), self);
        self->previous_parent = NULL;
    }

    if (parent == NULL || !GTK_IS_LIST_BOX (parent))
        return;

    self->previous_parent = parent;
    // g_signal_connect_swapped (parent, "row-activated", G_CALLBACK (row_activated_cb), self);
}


static void leetide_dialog_get_property (GObject    *object,
                             guint       prop_id,
                             GValue     *value,
                             GParamSpec *pspec)
{
    LeetideDialog *self = LEETIDE_DIALOG (object);

    switch (prop_id) {
        // case PROP_END_ICON_RESOURCE_NAME:
        //    g_value_set_string (value, radio_row_get_end_logo_resource_name (self));
        //    break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}

static void leetide_dialog_set_property (GObject      *object,
                             guint         prop_id,
                             const GValue *value,
                             GParamSpec   *pspec)
{
    LeetideDialog *self = LEETIDE_DIALOG (object);
    char* rs = str_unconst(g_value_get_string (value));

    switch (prop_id) {
        // case PROP_END_ICON_RESOURCE_NAME:
        //    radio_row_set_end_from_resource_name (self, rs);
        //    break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}


static void leetide_dialog_dispose (GObject *object)
{
    LeetideDialog *self = LEETIDE_DIALOG (object);

    if (self->previous_parent != NULL) {
        // g_signal_handlers_disconnect_by_func (self->previous_parent, G_CALLBACK (row_activated_cb), self);
        self->previous_parent = NULL;
    }

    G_OBJECT_CLASS (leetide_dialog_parent_class)->dispose (object);
}

static void leetide_dialog_finalize (GObject *object)
{
    LeetideDialog *self = LEETIDE_DIALOG (object);

    // g_free (self->end_icon_resource_name);

    G_OBJECT_CLASS (leetide_dialog_parent_class)->finalize (object);
}


// static void state_changed_callback (LeetideDialog *self, GtkStateFlags flags)
// {
//     // 通过对 flag 值观察，当鼠标点击释放后，flag 值为奇数，即出现枚举值是 1 的项
//     // 即组合的枚举值中出现了 GTK_STATE_FLAG_ACTIVE 枚举项
//     if (flags % 2 == 1)
//     {
//         // g_print("%d %s", flags, self->title);
//         g_signal_emit (self, signals[SIGNAL_CLICKED], 0);
//     }
// }


static void leetide_dialog_class_init (LeetideDialogClass *klass)
{
    GObjectClass *object_class = G_OBJECT_CLASS (klass);
    GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

    object_class->get_property = leetide_dialog_get_property;
    object_class->set_property = leetide_dialog_set_property;
    object_class->dispose = leetide_dialog_dispose;
    object_class->finalize = leetide_dialog_finalize;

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


    // signals[SIGNAL_CLICKED] =
    //     g_signal_new ("clicked",
    //                 G_TYPE_FROM_CLASS (klass),
    //                 G_SIGNAL_RUN_FIRST | G_SIGNAL_ACTION,
    //                 0,
    //                 NULL, NULL,
    //                 adw_marshal_VOID__VOID,
    //                 G_TYPE_NONE,
    //                 0);
    // g_signal_set_va_marshaller (signals[SIGNAL_CLICKED],
    //                             G_TYPE_FROM_CLASS (klass),
    //                             adw_marshal_VOID__VOIDv);

    gtk_widget_class_set_template_from_resource (widget_class, "/controls/leetide-dialog.ui");
    // gtk_widget_class_bind_template_child (widget_class, LeetideDialog, box);
    // gtk_widget_class_bind_template_child (widget_class, LeetideDialog, suffixes);
    // gtk_widget_class_bind_template_callback (widget_class, state_changed_callback);
    // gtk_widget_class_bind_template_callback (widget_class, string_is_not_empty);
}

static void leetide_dialog_init (LeetideDialog *self)
{
    gtk_widget_init_template (GTK_WIDGET (self));

    // g_signal_connect (self, "notify::parent", G_CALLBACK (parent_cb), NULL);
    // g_signal_connect(self, "state-flags-changed", G_CALLBACK(state_changed_callback), NULL);
}


GtkWidget* leetide_dialog_create ()
{
    return g_object_new (LEETIDE_TYPE_DIALOG, NULL);
}

#include "window/leetide-application.h"

void leetide_dialog_show(LeetideDialog* self)
{
    g_return_if_fail(LEETIDE_IS_DIALOG(self));

    int width = leetide_empty_window_get_width (LEETIDE_EMPTY_WINDOW(self));
    int height = leetide_empty_window_get_height (LEETIDE_EMPTY_WINDOW(self));

    GtkWidget* top_window = leetide_application_get_window();

    leetide_empty_window_show(LEETIDE_EMPTY_WINDOW(self));
    leetide_empty_window_set_center_screen(LEETIDE_EMPTY_WINDOW(self), true);
    gtk_window_set_transient_for (GTK_WINDOW(self), GTK_WINDOW(top_window));
}

#endif