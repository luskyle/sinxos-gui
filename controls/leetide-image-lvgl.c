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

#include "leetide-image.h"

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH

#include <math.h>
#include "basic/basic.h"

lv_obj_t* leetide_image_create(lv_obj_t* parent, char* src)
{
    lv_obj_t* obj = NULL;

    obj = lv_image_create(parent);
    lv_image_set_src(obj, src);

    return obj;
}

void leetide_image_set_size(lv_obj_t* image, int w, int h, char* mode)
{
    lv_return_if_fail(image != NULL);

    if(str_equal(mode, "fill"))
    {
        lv_image_set_size(image, w, h, LV_IMAGE_FILL_FILL);
    }
    else if(str_equal(mode, "stretch"))
    {
        lv_image_set_size(image, w, h, LV_IMAGE_FILL_STRETCH);
    }
    else if(str_equal(mode, "center"))
    {
        lv_image_set_size(image, w, h, LV_IMAGE_FILL_CENTER);
    }
    else if(str_equal(mode, "none"))
    {
        lv_image_set_size(image, w, h, LV_IMAGE_FILL_NONE);
    }
    else
    {
        lv_image_set_size(image, w, h, LV_IMAGE_FILL_NONE);
    }
}

void leetide_image_set_scale(lv_obj_t* image, double scale)
{
    lv_return_if_fail(image != NULL);

    int zoom = ceil((scale / 0.01f) * 2.56);
    lv_image_set_scale(image, zoom);
}


#endif