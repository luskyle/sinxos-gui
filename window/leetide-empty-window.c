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

#include "leetide-empty-window.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include "controls/adw/adw-marshalers.h"
// #include "leetide-native.h"
// #include "gtk-4.0/gdk/wayland/gdkwayland.h"
#include "gtk-4.0/gdk/x11/gdkx.h"

typedef struct
{
    AdwWindow parent_instance;

    GtkWidget* scrolled;

    float radius;

    int width;

    int height;

    bool vbar_visiable;

    GtkCssProvider* vbar_css;

    GtkCssProvider* radius_css;

    bool center_screen;

    GtkWidget *previous_parent;
} LeetideEmptyWindowPrivate;


static void leetide_empty_window_buildable_init (GtkBuildableIface *iface);
static void leetide_empty_window_set_center_screen_private(LeetideEmptyWindow* self);


G_DEFINE_TYPE_WITH_CODE (LeetideEmptyWindow, leetide_empty_window, ADW_TYPE_WINDOW,
                        G_ADD_PRIVATE (LeetideEmptyWindow)
                        G_IMPLEMENT_INTERFACE (GTK_TYPE_BUILDABLE, leetide_empty_window_buildable_init)
                        )

static GtkBuildableIface *parent_buildable_iface;

enum {
    PROP_0,
    PROP_RADIUS,
    PROP_WIDTH,
    PROP_HEIGHT,
    PROP_VBAR_VISIABLE,
    PROP_CENTER_SCREEN,
    LAST_PROP
};

static GParamSpec *props[LAST_PROP];

enum {
    SIGNAL_ACTIVATED,
    SIGNAL_CLICKED,
    SIGNAL_LAST_SIGNAL,
};

static guint signals[SIGNAL_LAST_SIGNAL];


static void leetide_empty_window_get_property (GObject    *object,
                             guint       prop_id,
                             GValue     *value,
                             GParamSpec *pspec)
{
    LeetideEmptyWindow *self = LEETIDE_EMPTY_WINDOW (object);

    switch (prop_id) {
        case PROP_RADIUS:
            g_value_set_float (value, leetide_empty_window_get_radius (self));
            break;
        case PROP_WIDTH:
            g_value_set_int (value, leetide_empty_window_get_width (self));
            break;
        case PROP_HEIGHT:
            g_value_set_int (value, leetide_empty_window_get_height (self));
            break;
        case PROP_VBAR_VISIABLE:
            g_value_set_boolean (value, leetide_empty_window_get_vbar_visiable (self));
            break;
        case PROP_CENTER_SCREEN:
            g_value_set_boolean (value, leetide_empty_window_get_center_screen (self));
            break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}

static void leetide_empty_window_set_property (GObject      *object,
                             guint         prop_id,
                             const GValue *value,
                             GParamSpec   *pspec)
{
    LeetideEmptyWindow *self = LEETIDE_EMPTY_WINDOW (object);
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    switch (prop_id) {
        case PROP_RADIUS:
            leetide_empty_window_set_radius (self, g_value_get_float (value));
            break;
        case PROP_WIDTH:
            leetide_empty_window_set_width (self, g_value_get_int (value));
            break;
        case PROP_HEIGHT:
            leetide_empty_window_set_height (self, g_value_get_int (value));
            break;
        case PROP_VBAR_VISIABLE:
            leetide_empty_window_set_vbar_visiable (self, g_value_get_boolean (value));
            break;
        case PROP_CENTER_SCREEN:
            leetide_empty_window_set_center_screen (self, g_value_get_boolean (value));
            break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}

float leetide_empty_window_get_radius(LeetideEmptyWindow* self)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));

    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);
    return priv->radius;
}

void leetide_empty_window_set_radius(LeetideEmptyWindow* self, float radius)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    priv->radius = radius;

    if(priv->radius_css != NULL)
    {
        gtk_style_context_remove_provider_for_display (gdk_display_get_default(), 
                                                        GTK_STYLE_PROVIDER(priv->radius_css));
    }

    priv->radius_css = leetide_load_css_from_string(".leetide-empty-window { border-radius:3em; background-color: #4D8ECF;}");
    leetide_system_css_provider_append(priv->radius_css);
}

int leetide_empty_window_get_width(LeetideEmptyWindow* self)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);
    return priv->width;
}

int leetide_empty_window_get_height(LeetideEmptyWindow* self)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);
    return priv->height;
}

void leetide_empty_window_set_width(LeetideEmptyWindow* self, int width)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);
    priv->width = width;

    leetide_empty_window_set_window_size(self, priv->width, priv->height);
}

void leetide_empty_window_set_height(LeetideEmptyWindow* self, int height)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);
    priv->height = height;

    leetide_empty_window_set_window_size(self, priv->width, priv->height);
}

bool leetide_empty_window_get_vbar_visiable(LeetideEmptyWindow* self)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));

    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);
    return priv->vbar_visiable;
}

void leetide_empty_window_set_center_screen(LeetideEmptyWindow* self, bool center)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);
    priv->center_screen = center;

    if(center)
    {
        leetide_empty_window_set_center_screen_private(self);
    }
}

bool leetide_empty_window_get_center_screen(LeetideEmptyWindow* self)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    return priv->center_screen;
}

void leetide_empty_window_set_vbar_visiable(LeetideEmptyWindow* self, bool visiable)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    priv->vbar_visiable = visiable;

    if(priv->vbar_css != NULL)
    {
        gtk_style_context_remove_provider_for_display (gdk_display_get_default(), 
                                                        GTK_STYLE_PROVIDER(priv->vbar_css));
    }

    if(visiable == false)
    {
        priv->vbar_css = leetide_load_css_from_string(".scroll-window {margin-right: 0px;}");
        // leetide_system_css_provider_append(priv->vbar_css);
    }
    else
    {
        priv->vbar_css = leetide_load_css_from_string(".scroll-window {margin-right: 10px;}");
        // leetide_system_css_provider_append(priv->vbar_css);
    }

    gtk_style_context_add_provider_for_display (gdk_display_get_default(),
                                        GTK_STYLE_PROVIDER (priv->vbar_css),
                                        GTK_STYLE_PROVIDER_PRIORITY_THEME);
}


static void leetide_empty_window_dispose (GObject *object)
{
    LeetideEmptyWindow *self = LEETIDE_EMPTY_WINDOW (object);
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    // g_clear_pointer (&priv->scroll_child, gtk_widget_unparent);

    G_OBJECT_CLASS (leetide_empty_window_parent_class)->dispose (object);
}

static void leetide_empty_window_finalize (GObject *object)
{
    LeetideEmptyWindow *self = LEETIDE_EMPTY_WINDOW (object);
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    // g_free (self->window);
    g_free (priv->scrolled);

    G_OBJECT_CLASS (leetide_empty_window_parent_class)->finalize (object);
}


// static void state_changed_callback (LeetideEmptyWindow *self, GtkStateFlags flags)
// {
//     // 通过对 flag 值观察，当鼠标点击释放后，flag 值为奇数，即出现枚举值是 1 的项
//     // 即组合的枚举值中出现了 GTK_STATE_FLAG_ACTIVE 枚举项
//     if (flags %  == 1)
//     {
//         // g_print("%d %s", flags, self->title);
//         g_signal_emit (self, signals[SIGNAL_CLICKED], 0);
//     }
// }

static void leetide_empty_window_size_allocate (GtkWidget *widget,
                                                int        width,
                                                int        height,
                                                int        baseline)
{
    LeetideEmptyWindow *self = LEETIDE_EMPTY_WINDOW (widget);
    LeetideEmptyWindowPrivate *priv = leetide_empty_window_get_instance_private (self);

    /* We don't want to allow any other titlebar */
    // if (gtk_window_get_titlebar (GTK_WINDOW (self)) != priv->titlebar)
    //     g_error ("gtk_window_set_titlebar() is not supported for AdwWindow");

    // if (gtk_window_get_child (GTK_WINDOW (self)) != priv->dialog_host)
    //     g_error ("gtk_window_set_child() is not supported for AdwWindow");

    GTK_WIDGET_CLASS (leetide_empty_window_parent_class)->size_allocate (widget,
                                                                        width,
                                                                        height,
                                                                        baseline);
}

static void leetide_empty_window_class_init (LeetideEmptyWindowClass *klass)
{
    GObjectClass *object_class = G_OBJECT_CLASS (klass);
    GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

    object_class->get_property = leetide_empty_window_get_property;
    object_class->set_property = leetide_empty_window_set_property;
    object_class->dispose = leetide_empty_window_dispose;
    object_class->finalize = leetide_empty_window_finalize;
    widget_class->size_allocate = leetide_empty_window_size_allocate;

    props[PROP_RADIUS] =
        g_param_spec_float ("radius", NULL, NULL, 
                            0, 100, 0,
                            G_PARAM_READWRITE | G_PARAM_STATIC_STRINGS | G_PARAM_EXPLICIT_NOTIFY);

    props[PROP_WIDTH] =
        g_param_spec_int ("width", NULL, NULL, 
                            0, __INT16_MAX__, 100,
                            G_PARAM_READWRITE | G_PARAM_STATIC_STRINGS | G_PARAM_EXPLICIT_NOTIFY);

    props[PROP_HEIGHT] =
        g_param_spec_int ("height", NULL, NULL, 
                            0, __INT16_MAX__, 100,
                            G_PARAM_READWRITE | G_PARAM_STATIC_STRINGS | G_PARAM_EXPLICIT_NOTIFY);

    props[PROP_VBAR_VISIABLE] =
        g_param_spec_boolean ("vbar-visiable", NULL, NULL, 
                            false,
                            G_PARAM_READWRITE | G_PARAM_STATIC_STRINGS | G_PARAM_EXPLICIT_NOTIFY);


    props[PROP_CENTER_SCREEN] =
        g_param_spec_boolean ("center-screen", NULL, NULL, 
                            false,
                            G_PARAM_READWRITE | G_PARAM_STATIC_STRINGS | G_PARAM_EXPLICIT_NOTIFY);

    // signals[SIGNAL_ACTIVATED] =
    //     g_signal_new ("activated",
    //                 G_TYPE_FROM_CLASS (klass),
    //                 G_SIGNAL_RUN_LAST,
    //                 0,
    //                 NULL, NULL,
    //                 adw_marshal_VOID__VOID,
    //                 G_TYPE_NONE,
    //                 0);
    // g_signal_set_va_marshaller (signals[SIGNAL_ACTIVATED],
    //                             G_TYPE_FROM_CLASS (klass),
    //                             adw_marshal_VOID__VOIDv);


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

    g_object_class_install_properties (object_class, LAST_PROP, props);

    gtk_widget_class_set_template_from_resource (widget_class, "/window/leetide-empty-window.ui");
    gtk_widget_class_bind_template_child_private (widget_class, LeetideEmptyWindow, scrolled);
    // gtk_widget_class_bind_template_child_private (widget_class, LeetideEmptyWindow, suffixes);
    // gtk_widget_class_bind_template_callback (widget_class, state_changed_callback);
    // gtk_widget_class_bind_template_callback (widget_class, string_is_not_empty);
}

static void leetide_empty_window_init (LeetideEmptyWindow *self)
{
    gtk_widget_init_template (GTK_WIDGET (self));
    gtk_widget_add_css_class(GTK_WIDGET(self), "leetide-empty-window");

    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);
    priv->width = 100;
    priv->height = 100;

    // g_signal_connect (self, "notify::parent", G_CALLBACK (parent_cb), NULL);
    // g_signal_connect(self, "state-flags-changed", G_CALLBACK(state_changed_callback), NULL);
}

static void leetide_empty_window_buildable_add_child (GtkBuildable *buildable,
                                                    GtkBuilder   *builder,
                                                    GObject      *child,
                                                    const char   *type)
{
    LeetideEmptyWindow* self = LEETIDE_EMPTY_WINDOW (buildable);
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    if (GTK_IS_WIDGET (child))
        gtk_scrolled_window_set_child(GTK_SCROLLED_WINDOW(priv->scrolled), GTK_WIDGET(child));
    else
        parent_buildable_iface->add_child (buildable, builder, child, type);
}

static void leetide_empty_window_buildable_init (GtkBuildableIface *iface)
{
    parent_buildable_iface = g_type_interface_peek_parent (iface);

    iface->add_child = leetide_empty_window_buildable_add_child;
}


GtkWidget* leetide_empty_window_create ()
{
    return g_object_new (LEETIDE_TYPE_EMPTY_WINDOW, NULL);
}

void leetide_empty_window_set_window_size(LeetideEmptyWindow* self, int width, int height)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);
    
    priv->width = width;
    priv->height = height;

    gtk_widget_set_size_request (GTK_WIDGET(self), width, height);
    gtk_widget_set_size_request (priv->scrolled, width, height);
}

void leetide_empty_window_set_title(LeetideEmptyWindow* self, char* title)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    gtk_window_set_title (GTK_WINDOW(priv), title);
}

GtkWidget* leetide_empty_window_get_container(LeetideEmptyWindow* self)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    return priv->scrolled;
}

void leetide_empty_window_show(LeetideEmptyWindow* self)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    // GtkGesture* gesture = gtk_gesture_click_new ();
    // g_signal_connect (gesture, "pressed", G_CALLBACK (start_move), NULL);
    // gtk_widget_add_controller (GTK_WIDGET(self), GTK_EVENT_CONTROLLER (gesture));

    gtk_window_present(GTK_WINDOW(self));
}

void leetide_empty_window_set_center_screen_private(LeetideEmptyWindow* self)
{
    g_return_if_fail(LEETIDE_IS_EMPTY_WINDOW(self));
    LeetideEmptyWindowPrivate* priv = leetide_empty_window_get_instance_private (self);

    GdkRectangle workarea = {0};
    GListModel* monitors = gdk_display_get_monitors (gdk_display_get_default());

    GdkMonitor* monitor = g_list_model_get_item(monitors, 0);
    gdk_monitor_get_geometry (monitor, &workarea);
    // g_print("%d, %d\n", workarea.width, workarea.height);

    GdkSurface* wl_surface = gtk_native_get_surface(gtk_widget_get_native(GTK_WIDGET(self)));
    // g_print("%p\n", wl_surface);

    if (GDK_IS_TOPLEVEL (wl_surface))
    {
        // 原则上 gtk4 不应该使用 x11 接口来控制显示，但是 wayland 接口移动窗口实现不出来，暂时采用此种方案
        Window   xw = gdk_x11_surface_get_xid(GDK_SURFACE (wl_surface));
        Display *xd = gdk_x11_display_get_xdisplay(gdk_display_get_default());

        int start_x = (workarea.width - priv->width) / 2;
        int start_y = (workarea.height - priv->height) / 2;
        XMoveWindow (xd, xw, start_x, start_y);
    }
}

#endif