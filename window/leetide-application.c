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

#include "leetide-application.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include "controls/adw/adw-marshalers.h"
#include "styles/leetide-css-basic.h"

struct _LeetideApplication
{
    AdwApplication parent_instance;

    char* appid;

    int app_width;

    int app_height;

    GtkWidget* empty_window;

    GtkWidget* scrolled_container;

    int app_layout;

    GtkWidget* layout;

    GtkWidget *previous_parent;
};

static LeetideApplication* g_app = NULL;

G_DEFINE_FINAL_TYPE (LeetideApplication, leetide_application, ADW_TYPE_APPLICATION)


enum {
    PROP_0,
    // PROP_END_ICON_RESOURCE_NAME,
    LAST_PROP,
};

static GParamSpec *props[LAST_PROP];

enum {
    SIGNAL_ACTIVATED,
    SIGNAL_APP_LOADING,
    // SIGNAL_CLICKED,
    SIGNAL_LAST_SIGNAL,
};

static guint signals[SIGNAL_LAST_SIGNAL];


static void leetide_application_get_property (GObject    *object,
                             guint       prop_id,
                             GValue     *value,
                             GParamSpec *pspec)
{
    LeetideApplication *self = LEETIDE_APPLICATION (object);

    switch (prop_id) {
        // case PROP_END_ICON_RESOURCE_NAME:
        //    g_value_set_string (value, radio_row_get_end_logo_resource_name (self));
        //    break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}

static void leetide_application_set_property (GObject      *object,
                             guint         prop_id,
                             const GValue *value,
                             GParamSpec   *pspec)
{
    LeetideApplication *self = LEETIDE_APPLICATION (object);
    char* rs = str_unconst(g_value_get_string (value));

    switch (prop_id) {
        // case PROP_END_ICON_RESOURCE_NAME:
        //    radio_row_set_end_from_resource_name (self, rs);
        //    break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}


static void leetide_application_dispose (GObject *object)
{
    LeetideApplication *self = LEETIDE_APPLICATION (object);

    if (self->previous_parent != NULL) {
        // g_signal_handlers_disconnect_by_func (self->previous_parent, G_CALLBACK (row_activated_cb), self);
        self->previous_parent = NULL;
    }

    G_OBJECT_CLASS (leetide_application_parent_class)->dispose (object);
}

static void leetide_application_finalize (GObject *object)
{
    LeetideApplication *self = LEETIDE_APPLICATION (object);

    g_free (self->appid);
    g_free (self->empty_window);
    g_free (self->scrolled_container);
    g_free (self->layout);

    G_OBJECT_CLASS (leetide_application_parent_class)->finalize (object);
}


static void leetide_application_class_init (LeetideApplicationClass *klass)
{
    GObjectClass *object_class = G_OBJECT_CLASS (klass);

    object_class->get_property = leetide_application_get_property;
    object_class->set_property = leetide_application_set_property;
    object_class->dispose = leetide_application_dispose;
    object_class->finalize = leetide_application_finalize;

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

    signals[SIGNAL_APP_LOADING] =
        g_signal_new ("app-loading",
                    G_TYPE_FROM_CLASS (klass),
                    G_SIGNAL_RUN_LAST,
                    0,
                    NULL, NULL,
                    adw_marshal_VOID__VOID,
                    G_TYPE_NONE,
                    0);
    g_signal_set_va_marshaller (signals[SIGNAL_APP_LOADING],
                                G_TYPE_FROM_CLASS (klass),
                                adw_marshal_VOID__VOIDv);
}

static void init_empty_window(LeetideApplication* self)
{
    if(self->app_layout == APP_FIXED_LAYOUT)
    {
        GtkLayoutManager* fixed = gtk_fixed_layout_new();
        gtk_widget_set_layout_manager(GTK_WIDGET(self->empty_window), fixed);
        self->layout = gtk_fixed_new();
    }
    else if(self->app_layout == APP_FLOW_LAYOUT)
    {
        GtkLayoutManager* fixed = gtk_constraint_layout_new ();
        gtk_widget_set_layout_manager(GTK_WIDGET(self->empty_window), fixed);

        self->layout = gtk_flow_box_new ();
        gtk_widget_set_valign (self->layout, GTK_ALIGN_START);
        gtk_widget_set_halign (self->layout, GTK_ALIGN_BASELINE_FILL);
        gtk_flow_box_set_max_children_per_line (GTK_FLOW_BOX (self->layout), 1);
        gtk_flow_box_set_selection_mode (GTK_FLOW_BOX (self->layout), GTK_SELECTION_NONE);
    }

    self->scrolled_container = leetide_empty_window_get_container(LEETIDE_EMPTY_WINDOW(self->empty_window));
    gtk_scrolled_window_set_child(GTK_SCROLLED_WINDOW(self->scrolled_container), self->layout);

    gtk_window_set_resizable (GTK_WINDOW(self->empty_window), false);

    g_signal_emit_by_name(G_OBJECT(self), "app-loading");
    leetide_load_system_style();
    leetide_empty_window_show(LEETIDE_EMPTY_WINDOW(self->empty_window));

    leetide_empty_window_set_center_screen(LEETIDE_EMPTY_WINDOW(self->empty_window), true);
}

static void on_application_activated(LeetideApplication *self)
{
    self->empty_window = leetide_empty_window_create();
    leetide_empty_window_set_window_size(LEETIDE_EMPTY_WINDOW(self->empty_window), self->app_width, self->app_height);
    gtk_window_set_application(GTK_WINDOW(self->empty_window), GTK_APPLICATION(self));
    init_empty_window(self);
}

static void leetide_application_init (LeetideApplication *self)
{
    g_signal_connect(self, "activate", G_CALLBACK(on_application_activated), self);
    // g_signal_connect(g_app, "shutdown", G_CALLBACK(on_application_shutdown), NULL);

    // g_signal_connect (self, "notify::parent", G_CALLBACK (parent_cb), NULL);
    // g_signal_connect(self, "state-flags-changed", G_CALLBACK(state_changed_callback), NULL);
}


GtkApplication* leetide_application_create (char* appid, int width, int height)
{
    g_app = g_object_new (LEETIDE_TYPE_APPLICATION, NULL);
    g_app->appid = appid;
    g_app->app_width = width;
    g_app->app_height = height;
    return GTK_APPLICATION(g_app);
}

void leetide_application_set_layout(LeetideApplication* self, int layout)
{
    g_return_if_fail(LEETIDE_IS_APPLICATION(self));

    if(layout >= LAST_APP_LAYOUT || layout < 0)
    {
        return;
    }

    self->app_layout = layout;
}

int leetide_application_get_layout()
{
    return g_app->app_layout;
}

void leetide_application_add_child(LeetideApplication* self, GtkWidget* child)
{
    g_return_if_fail(LEETIDE_IS_APPLICATION(self));

    if(self->app_layout == APP_FLOW_LAYOUT)
    {
        gtk_flow_box_insert (GTK_FLOW_BOX (self->layout), child, -1);
    }
}

void leetide_application_add_child_xy(LeetideApplication* self, GtkWidget* child, double x, double y)
{
    g_return_if_fail(LEETIDE_IS_APPLICATION(self));

    if(self->app_layout == APP_FIXED_LAYOUT)
    {
        gtk_fixed_put(GTK_FIXED(self->layout), child, x, y);
    }
}

int leetide_application_get_width()
{
    return g_app->app_width;
}

int leetide_application_get_height()
{
    return g_app->app_height;
}

GtkWidget* leetide_application_get_window_container(LeetideApplication* self)
{
    g_return_if_fail(LEETIDE_IS_APPLICATION(self));

    return self->scrolled_container;
}

GtkWidget* leetide_application_get_window()
{
    return g_app->empty_window;
}

void leetide_application_run(LeetideApplication* self, int argc, char **argv)
{
    g_return_if_fail(LEETIDE_IS_APPLICATION(self));

    g_application_run (G_APPLICATION (self), argc, argv);
}

#endif