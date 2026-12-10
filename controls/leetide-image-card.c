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


#include "leetide-image-card.h"

#if CONFIG_GUI_LINUX_DESKTOP

#include <glib/gi18n.h>

/// GObject 定义
///   ModuleObjName,        The name of the new type, in camel case (like GtkWidget)
///   module_obj_name,      The name of the new type in lowercase, with words separated by _ (like gtk_widget)
///   MODULE,               The name of the module, in all caps (like GTK)
///   OBJ_NAME,             The bare name of the type, in all caps (like WIDGET)
///   ParentName            The name of the parent type, in camel case (like GtkWidget)
G_DECLARE_FINAL_TYPE (ImageCard, image_card, LEETIDE, IMAGECARD, GtkWidget)

struct _ImageCard
{
    GtkWidget parent_instance;

    GtkWidget* image;
    GtkWidget* button;
    GtkWidget* text;
};

/// GObject 定义
///   TN,               The name of the new type, in Camel case.
///   t_n,              The name of the new type, in lowercase, with words separated by _. 
///   T_P               The GType of the parent type.
G_DEFINE_TYPE (ImageCard, image_card, GTK_TYPE_WIDGET)


static void image_card_dispose (GObject *object)
{
    ImageCard* self = LEETIDE_IMAGECARD (object);

    g_clear_pointer (&self->image, gtk_widget_unparent);
    g_clear_pointer (&self->button, gtk_widget_unparent);
    g_clear_pointer (&self->text, gtk_widget_unparent);

    G_OBJECT_CLASS (image_card_parent_class)->dispose (object);
}

static void image_card_class_init (ImageCardClass *klass)
{
    GObjectClass *object_class = G_OBJECT_CLASS (klass);
    GtkWidgetClass *widget_class = GTK_WIDGET_CLASS (klass);

    object_class->dispose = image_card_dispose;

    gtk_widget_class_set_layout_manager_type (widget_class, GTK_TYPE_CONSTRAINT_LAYOUT);
}


static void build_constraints (ImageCard* self, GtkConstraintLayout* manager)
{
    gtk_constraint_layout_add_constraint (manager,
        gtk_constraint_new_constant (GTK_CONSTRAINT_TARGET(self->button),
                            GTK_CONSTRAINT_ATTRIBUTE_WIDTH,
                            GTK_CONSTRAINT_RELATION_EQ,
                            350,
                            GTK_CONSTRAINT_STRENGTH_REQUIRED));

    gtk_constraint_layout_add_constraint (manager,
        gtk_constraint_new_constant (GTK_CONSTRAINT_TARGET(self->button),
                            GTK_CONSTRAINT_ATTRIBUTE_HEIGHT,
                            GTK_CONSTRAINT_RELATION_EQ,
                            120,
                            GTK_CONSTRAINT_STRENGTH_REQUIRED));

    gtk_constraint_layout_add_constraint (manager,
        gtk_constraint_new_constant (GTK_CONSTRAINT_TARGET(self->button),
                            GTK_CONSTRAINT_ATTRIBUTE_START,
                            GTK_CONSTRAINT_RELATION_EQ,
                            0,
                            GTK_CONSTRAINT_STRENGTH_REQUIRED));

    gtk_constraint_layout_add_constraint (manager,
        gtk_constraint_new_constant (GTK_CONSTRAINT_TARGET(self->button),
                            GTK_CONSTRAINT_ATTRIBUTE_TOP,
                            GTK_CONSTRAINT_RELATION_EQ,
                            0,
                            GTK_CONSTRAINT_STRENGTH_REQUIRED));

    
    gtk_constraint_layout_add_constraint (manager,
        gtk_constraint_new (self->text,
                            GTK_CONSTRAINT_ATTRIBUTE_START,
                            GTK_CONSTRAINT_RELATION_EQ,
                            self->button,
                            GTK_CONSTRAINT_ATTRIBUTE_START,
                            1,
                            120,
                            GTK_CONSTRAINT_STRENGTH_REQUIRED));
    gtk_constraint_layout_add_constraint (manager,
        gtk_constraint_new (self->text,
                            GTK_CONSTRAINT_ATTRIBUTE_CENTER_Y,
                            GTK_CONSTRAINT_RELATION_EQ,
                            self->button,
                            GTK_CONSTRAINT_ATTRIBUTE_CENTER_Y,
                            1,
                            0,
                            GTK_CONSTRAINT_STRENGTH_REQUIRED));

    gtk_constraint_layout_add_constraint (manager,
        gtk_constraint_new (self->image,
                            GTK_CONSTRAINT_ATTRIBUTE_START,
                            GTK_CONSTRAINT_RELATION_EQ,
                            self->button,
                            GTK_CONSTRAINT_ATTRIBUTE_START,
                            1,
                            0,
                            GTK_CONSTRAINT_STRENGTH_REQUIRED));
    
    gtk_constraint_layout_add_constraint (manager,
        gtk_constraint_new (self->image,
                            GTK_CONSTRAINT_ATTRIBUTE_CENTER_Y,
                            GTK_CONSTRAINT_RELATION_EQ,
                            self->button,
                            GTK_CONSTRAINT_ATTRIBUTE_CENTER_Y,
                            1,
                            0,
                            GTK_CONSTRAINT_STRENGTH_REQUIRED));
}


static char* g_img_path;
static char* g_text;

static void image_card_init (ImageCard *self)
{
    GtkWidget *widget = GTK_WIDGET (self);
    
    GtkWidget* picture = gtk_picture_new_for_filename (g_img_path);
    gtk_widget_set_size_request (picture, 120, 120);

    GtkWidget* button = leetide_button_create("", "default", 0);

    gtk_widget_set_name(button, "image-card-button");
    gtk_widget_set_opacity (button, 0.7);
    gtk_widget_set_margin_top (button, -5);
    gtk_widget_set_margin_bottom (button, -5);
    self->button = button;
    self->image = picture;
    self->text = gtk_label_new(g_text);

    gtk_widget_set_parent (self->image, widget);
    gtk_widget_set_parent (self->text, widget);
    gtk_widget_set_parent (self->button, widget);

    GtkLayoutManager *manager = gtk_widget_get_layout_manager (GTK_WIDGET (self));
    build_constraints (self, GTK_CONSTRAINT_LAYOUT (manager));
}

GtkWidget* create_vertical_card(char* image_path, char* text)
{
    GtkWidget *overlay;
    GtkWidget *button;
    GtkWidget *label;
    GtkWidget *picture;

    GtkWidget* vbox = gtk_box_new (GTK_ORIENTATION_VERTICAL, 0);

    overlay = gtk_overlay_new ();
    gtk_widget_set_parent (overlay, vbox);

    button = leetide_button_create("", "default", 0);
    gtk_widget_set_name(button, "image-card-button");

    gtk_widget_set_opacity (button, 0.7);
    gtk_widget_set_margin_top (button, -5);
    gtk_widget_set_margin_bottom (button, -5);

    label = gtk_label_new (text);
    gtk_widget_set_margin_top (label, -100);

    gtk_box_append (GTK_BOX (vbox), label);
    gtk_overlay_add_overlay (GTK_OVERLAY (overlay), button);
    gtk_widget_set_size_request (button, 234, 299);

    picture = gtk_picture_new_for_filename (image_path);
    gtk_widget_set_size_request (picture, 234, 299);
    gtk_overlay_set_child (GTK_OVERLAY (overlay), picture);

    return vbox;
}

GtkWidget* create_horizontal_card(char* image_path, char* text)
{
    g_img_path = image_path;
    g_text = text;

    GtkWidget *overlay;
    GtkWidget *button;

    GtkWidget* hbox = gtk_box_new (GTK_ORIENTATION_HORIZONTAL, 0);

    overlay = gtk_overlay_new ();
    gtk_widget_set_parent (overlay, hbox);

    button = g_object_new (image_card_get_type (), NULL);
    gtk_widget_set_name(button, "image-card-button");
    
    gtk_overlay_add_overlay (GTK_OVERLAY (overlay), button);

    return hbox;
}

GtkWidget* leetide_image_card_create(char* image_path, char* text, int hv)
{
    GtkWidget* widget;

    if(hv == 1)
    {
        widget = create_vertical_card(image_path, text);
    }
    else
    {
        widget = create_horizontal_card(image_path, text);
    }

    return widget;
}

#endif