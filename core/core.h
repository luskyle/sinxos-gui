/******************************************************************************
* MIT licence
*
* Copyright (c) 2021 LVGL Kft
* 
* Permission is hereby granted, free of charge, to any person obtaining a copy 
* of this software and associated documentation files (the “Software”), to deal 
* in the Software without restriction, including without limitation the rights 
* to use, copy, modify, merge, publish, distribute, sublicense, and/or sell 
* copies of the Software, and to permit persons to whom the Software is furnished
* to do so, subject to the following conditions:
* 
* The above copyright notice and this permission notice shall be included in all 
* copies or substantial portions of the Software.
* 
* THE SOFTWARE IS PROVIDED “AS IS”, WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED, 
* INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY, FITNESS FOR A PARTICULAR 
* PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE 
* FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR 
* OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER 
* DEALINGS IN THE SOFTWARE.
*
********************************************************************************/

#pragma once

#ifdef __cplusplus
extern "C" {
#endif

#include "ltd-gui-conf.h"
#include "core/lv_init.h"

#include "basic/mm/ltd-mem.h"
#include "basic/ltd-string.h"
#include "basic/lv_sprintf.h"
#include "basic/lv_log.h"
#include "basic/ltd-array.h"
#include "basic/lv_math.h"
#include "basic/lv_tick.h"
#include "basic/lv_timer.h"
#include "basic/fs/lv_fs.h"

#include "core/misc/lv_async.h"
#include "core/misc/lv_anim_timeline.h"
#include "core/misc/lv_profiler_builtin.h"
#include "core/misc/lv_rb.h"
#include "core/lv_obj.h"
#include "core/lv_group.h"
#include "core/lv_refr.h"
#include "core/lv_observer.h"
#include "core/lv_global.h"
#include "core/display/lv_display.h"

#include "core/font/lv_font.h"
#include "core/font/lv_binfont_loader.h"
#include "core/font/lv_font_fmt_txt.h"
#include "core/font/freetype/lv_freetype.h"
#include "core/font/tiny_ttf/lv_tiny_ttf.h"

#include "controls/lv_arc.h"
#include "controls/lv_bar.h"
#include "controls/ltd-button.h"
#include "controls/lv_buttonmatrix.h"
#include "controls/lv_calendar.h"
#include "controls/lv_canvas.h"
#include "controls/lv_chart.h"
#include "controls/lv_checkbox.h"
#include "controls/lv_dropdown.h"
#include "controls/ltd-image.h"
#include "controls/lv_keyboard.h"
#include "controls/ltd-text.h"
#include "controls/lv_line.h"
#include "controls/lv_menu.h"
#include "controls/lv_msgbox.h"
#include "controls/lv_roller.h"
#include "controls/ltd-lottie.h"
#include "controls/lv_scale.h"
#include "controls/lv_slider.h"
#include "controls/ltd-textarea.h"
#include "controls/lv_spinbox.h"
#include "controls/lv_spinner.h"
#include "controls/lv_switch.h"
#include "controls/lv_table.h"
#include "controls/ltd-tablist.h"
#include "controls/lv_input.h"
#include "controls/lv_tileview.h"
#include "controls/lv_layout.h"
#include "controls/ltd-text-action-row.h"
#include "controls/ltd-list.h"
#include "controls/lv_ime_pinyin.h"
#include "controls/lv_file_explorer.h"
#include "controls/lv_barcode.h"
#include "controls/lv_qrcode.h"
#include "controls/image-decoder/ltd-image-decoder.h"
#include "controls/video-decoder/ffmpeg/lv_ffmpeg.h"

#include "core/others/sysmon/lv_sysmon.h"
#include "core/others/monkey/lv_monkey.h"
#include "core/others/gridnav/lv_gridnav.h"
#include "core/others/fragment/lv_fragment.h"

#include "core/draw/lv_draw.h"
#include "core/draw/lv_draw_vector.h"

#include "styles/themes/lv_theme.h"

#include "core/lv_api_map.h"

#include "hal/lv_indev.h"
#include "hal/hal.h"

#ifdef __cplusplus
} /*extern "C"*/
#endif
