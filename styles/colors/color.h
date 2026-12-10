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

#pragma once

#if CONFIG_GUI_LINUX_EMBEDDED || CONFIG_GUI_LINUX_WATCH
#include "3rd/lvgl/lvgl.h"
#endif

typedef enum _BOE_BRAND_COLOR_LEVEL{
    BOE_BRAND_COLOR,
    BOE_BRAND_COLOR_LEVEL_1,
    BOE_BRAND_COLOR_LEVEL_2,
    BOE_BRAND_COLOR_LEVEL_3,
    BOE_BRAND_COLOR_LEVEL_4,
    BOE_BRAND_COLOR_LEVEL_5,
    BOE_BRAND_COLOR_LEVEL_6,
    BOE_BRAND_COLOR_LEVEL_7,
    BOE_BRAND_COLOR_LEVEL_8,
    BOE_BRAND_COLOR_LEVEL_9
}BOE_BRAND_COLOR_LEVEL;


typedef enum _BOE_SUCCESS_COLOR_LEVEL{
    BOE_SUCCESS_COLOR,
    BOE_SUCCESS_COLOR_LEVEL_1,
    BOE_SUCCESS_COLOR_LEVEL_2
}BOE_SUCCESS_COLOR_LEVEL;


typedef enum _BOE_WARNING_COLOR_LEVEL{
    BOE_WARNING_COLOR,
    BOE_WARNING_COLOR_LEVEL_1,
    BOE_WARNING_COLOR_LEVEL_2
}BOE_WARNING_COLOR_LEVEL;


typedef enum _BOE_DANGER_COLOR_LEVEL{
    BOE_DANGER_COLOR,
    BOE_DANGER_COLOR_LEVEL_1,
    BOE_DANGER_COLOR_LEVEL_2
}BOE_DANGER_COLOR_LEVEL;


typedef enum _BOE_INFO_COLOR_LEVEL{
    BOE_INFO_COLOR,
    BOE_INFO_COLOR_LEVEL_1,
    BOE_INFO_COLOR_LEVEL_2
}BOE_INFO_COLOR_LEVEL;


typedef enum _BOE_TEXT_COLOR_LEVEL{
    BOE_TEXT_COLOR,
    BOE_TEXT_COLOR_LEVEL_1,
    BOE_TEXT_COLOR_LEVEL_2,
    BOE_TEXT_COLOR_LEVEL_3,
    BOE_TEXT_COLOR_LEVEL_4,
}BOE_TEXT_COLOR_LEVEL;


/**
 * @brief 主色 BOEUI 主要品牌颜色是鲜艳、友好的蓝色。
 */

extern const int COLOR_BOE_BRAND_MAIN;
extern const int COLOR_BOE_BRAND_MAIN_LEVEL9;
extern const int COLOR_BOE_BRAND_MAIN_LEVEL8;
extern const int COLOR_BOE_BRAND_MAIN_LEVEL7;
extern const int COLOR_BOE_BRAND_MAIN_LEVEL6;
extern const int COLOR_BOE_BRAND_MAIN_LEVEL5;
extern const int COLOR_BOE_BRAND_MAIN_LEVEL4;
extern const int COLOR_BOE_BRAND_MAIN_LEVEL3;
extern const int COLOR_BOE_BRAND_MAIN_LEVEL2;
extern const int COLOR_BOE_BRAND_MAIN_LEVEL1;

/**
 * @brief 辅助色 除了主色外的场景色，需要在不同的场景中使用（例如危险色表示危险的操作）。
 */

extern const int COLOR_BOE_SUCCESS;
extern const int COLOR_BOE_SUCCESS_LEVEL1;
extern const int COLOR_BOE_SUCCESS_LEVEL2;
extern const int COLOR_BOE_WARNING;
extern const int COLOR_BOE_WARNING_LEVEL1;
extern const int COLOR_BOE_WARNING_LEVEL2;
extern const int COLOR_BOE_DANGER;
extern const int COLOR_BOE_DANGER_LEVEL1;
extern const int COLOR_BOE_DANGER_LEVEL2;
extern const int COLOR_BOE_INFO;
extern const int COLOR_BOE_INFO_LEVEL1;
extern const int COLOR_BOE_INFO_LEVEL2;

/**
 * @brief 中性色 中性色用于文本、背景和边框颜色。通过运用不同的中性色，来表现层次结构。
 */

extern const int COLOR_BOE_TEXT_MAIN;
extern const int COLOR_BOE_TEXT_GENERAL;
extern const int COLOR_BOE_TEXT_SECONDARY;
extern const int COLOR_BOE_TEXT_PLACEHOLDER;
extern const int COLOR_BOE_BORDER_LEVEL1;
extern const int COLOR_BOE_BORDER_LEVEL2;
extern const int COLOR_BOE_BORDER_LEVEL3;
extern const int COLOR_BOE_BORDER_LEVEL4;
extern const int COLOR_BOE_BLACK;
extern const int COLOR_BOE_WHITE;
