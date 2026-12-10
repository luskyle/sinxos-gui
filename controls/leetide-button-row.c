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


#include "leetide-button-row.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include "adw/adw-marshalers.h"

struct _LeetideButtonRow
{
    AdwPreferencesRow parent_instance;

    char* start_icon_resource_name;
    char* end_icon_resource_name;

    GtkWidget *previous_parent;
};

G_DEFINE_FINAL_TYPE (LeetideButtonRow, leetide_button_row, ADW_TYPE_PREFERENCES_ROW)

static const char* button_row_get_start_logo_resource_name (LeetideButtonRow *self);
static const char* button_row_get_end_logo_resource_name (LeetideButtonRow *self);


enum {
    PROP_0,
    PROP_START_ICON_RESOURCE_NAME,
    PROP_END_ICON_RESOURCE_NAME,
    LAST_PROP,
};

static GParamSpec *props[LAST_PROP];

enum {
    SIGNAL_ACTIVATED,
    SIGNAL_LAST_SIGNAL,
};

static guint signals[SIGNAL_LAST_SIGNAL];

static gboolean string_is_not_empty (LeetideButtonRow *self, const char* string)
{
    return string && string[0];
}


static void row_activated_cb (LeetideButtonRow  *self, GtkListBoxRow *row)
{
  /* No need to use GTK_LIST_BOX_ROW() for a pointer comparison. */
  if ((GtkListBoxRow *) self == row)
    g_signal_emit (self, signals[SIGNAL_ACTIVATED], 0);
}


static void parent_cb (LeetideButtonRow *self)
{
  GtkWidget *parent = gtk_widget_get_parent (GTK_WIDGET (self));

    if (self->previous_parent != NULL) {
        g_signal_handlers_disconnect_by_func (self->previous_parent, G_CALLBACK (row_activated_cb), self);
        self->previous_parent = NULL;
    }

    if (parent == NULL || !GTK_IS_LIST_BOX (parent))
        return;

    self->previous_parent = parent;
    g_signal_connect_swapped (parent, "row-activated", G_CALLBACK (row_activated_cb), self);
}


static void leetide_button_row_get_property (GObject    *object,
                             guint       prop_id,
                             GValue     *value,
                             GParamSpec *pspec)
{
    LeetideButtonRow *self = LEETIDE_BUTTON_ROW (object);

    switch (prop_id) {
        case PROP_START_ICON_RESOURCE_NAME:
            g_value_set_string (value, button_row_get_start_logo_resource_name (self));
            break;
        case PROP_END_ICON_RESOURCE_NAME:
            g_value_set_string (value, button_row_get_end_logo_resource_name (self));
            break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}

static void leetide_button_row_set_property (GObject      *object,
                             guint         prop_id,
                             const GValue *value,
                             GParamSpec   *pspec)
{
    LeetideButtonRow *self = LEETIDE_BUTTON_ROW (object);
    char* rs = str_unconst(g_value_get_string (value));

    switch (prop_id) {
        case PROP_START_ICON_RESOURCE_NAME:
            leetide_button_row_set_logo_from_resource_name (self, rs);
            break;
        case PROP_END_ICON_RESOURCE_NAME:
            leetide_button_row_set_end_from_resource_name (self, rs);
            break;
        default:
            G_OBJECT_WARN_INVALID_PROPERTY_ID (object, prop_id, pspec);
    }
}


static void leetide_button_row_dispose (GObject *object)
{
    LeetideButtonRow *self = LEETIDE_BUTTON_ROW (object);

    if (self->previous_parent != NULL) {
        g_signal_handlers_disconnect_by_func (self->previous_parent, G_CALLBACK (row_activated_cb), self);
        self->previous_parent = NULL;
    }

    G_OBJECT_CLASS (leetide_button_row_parent_class)->dispose (object);
}

static void leetide_button_row_finalize (GObject *object)
{
    LeetideButtonRow *self = LEETIDE_BUTTON_ROW (object);

    g_free (self->start_icon_resource_name);
    g_free (self->end_icon_resource_name);

    G_OBJECT_CLASS (leetide_button_row_parent_class)->finalize (object);
}


static void leetide_button_row_class_init (LeetideButtonRowClass *klass)
{
    GObjectClass *object_class = G_OBJECT_CLASS (klass);
    GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

    object_class->get_property = leetide_button_row_get_property;
    object_class->set_property = leetide_button_row_set_property;
    object_class->dispose = leetide_button_row_dispose;
    object_class->finalize = leetide_button_row_finalize;

    props[PROP_START_ICON_RESOURCE_NAME] =
        g_param_spec_string ("start-icon-resource-name", NULL, NULL,
                            "",
                            G_PARAM_READWRITE | G_PARAM_STATIC_STRINGS | G_PARAM_EXPLICIT_NOTIFY);

    props[PROP_END_ICON_RESOURCE_NAME] =
        g_param_spec_string ("end-icon-resource-name", NULL, NULL,
                            "",
                            G_PARAM_READWRITE | G_PARAM_STATIC_STRINGS | G_PARAM_EXPLICIT_NOTIFY);

    g_object_class_install_properties (object_class, LAST_PROP, props);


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

    gtk_widget_class_set_template_from_resource (widget_class, "/controls/leetide-button-row.ui");
    // gtk_widget_class_bind_template_child (widget_class, LeetideButtonRow, start_image);
    gtk_widget_class_bind_template_callback (widget_class, string_is_not_empty);
}

static void leetide_button_row_init (LeetideButtonRow *self)
{
    self->start_icon_resource_name = g_strdup ("");
    self->end_icon_resource_name = g_strdup ("");

    gtk_widget_init_template (GTK_WIDGET (self));

    g_signal_connect (self, "notify::parent", G_CALLBACK (parent_cb), NULL);
}


GtkWidget* leetide_button_row_create ()
{
    return g_object_new (LEETIDE_TYPE_BUTTON_ROW, NULL);
}


const char* button_row_get_start_logo_resource_name (LeetideButtonRow *self)
{
    g_return_val_if_fail (LEETIDE_IS_BUTTON_ROW (self), NULL);

    return self->start_icon_resource_name;
}

const char* button_row_get_end_logo_resource_name (LeetideButtonRow *self)
{
    g_return_val_if_fail (LEETIDE_IS_BUTTON_ROW (self), NULL);

    return self->end_icon_resource_name;
}


void leetide_button_row_set_logo_from_resource_name (LeetideButtonRow *self, char* icon_name)
{
    g_return_if_fail (LEETIDE_IS_BUTTON_ROW (self));

    char* path = leetide_image_find_resource_full_path(icon_name);
    self->start_icon_resource_name = path;

    g_object_notify_by_pspec (G_OBJECT (self), props[PROP_START_ICON_RESOURCE_NAME]);
}

void leetide_button_row_set_end_from_resource_name (LeetideButtonRow *self, char* icon_name)
{
    g_return_if_fail (LEETIDE_IS_BUTTON_ROW (self));

    char* path = leetide_image_find_resource_full_path(icon_name);
    self->end_icon_resource_name = path;

    g_object_notify_by_pspec (G_OBJECT (self), props[PROP_END_ICON_RESOURCE_NAME]);
}


void leetide_button_row_set_title(LeetideButtonRow* self, char* title)
{
    g_return_if_fail(LEETIDE_IS_BUTTON_ROW(self));

    adw_preferences_row_set_title(&self->parent_instance, title);
}

void leetide_button_row_set_suggestion_style(LeetideButtonRow* self)
{
    g_return_if_fail(LEETIDE_IS_BUTTON_ROW(self));

    gtk_widget_add_css_class (GTK_WIDGET(self), "suggested-action");
}

void leetide_button_row_set_destructive_style(LeetideButtonRow* self)
{
    g_return_if_fail(LEETIDE_IS_BUTTON_ROW(self));

    gtk_widget_add_css_class (GTK_WIDGET(self), "destructive-action");
}

#endif