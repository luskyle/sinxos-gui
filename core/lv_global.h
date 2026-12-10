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

/*********************
 *      INCLUDES
 *********************/
#include "ltd-gui-conf.h"
#include <stdbool.h>

#include "basic/ltd-types.h"
#include "basic/lv_ll.h"
#include "basic/lv_log.h"
#include "basic/lv_tick.h"
#include "basic/lv_timer.h"
#include "basic/mm/tlsf.h"

#include "core/misc/lv_types.h"
#include "core/draw/lv_draw.h"

#if CONFIG_USE_DRAW_SW
#include "core/draw/sw/lv_draw_sw.h"
#endif

#include "core/misc/lv_anim.h"
#include "core/misc/lv_area.h"
#include "core/misc/lv_color_op.h"
#include "core/misc/lv_profiler_builtin.h"
#include "core/misc/lv_style.h"
#include "core/others/sysmon/lv_sysmon.h"

#if LV_USE_FONT_COMPRESSED
#include "core/font/lv_font_fmt_txt.h"
#endif

#include "controls/lv_layout.h"

/**********************
 *      TYPEDEFS
 **********************/

#if CONFIG_USE_TEXTAREA != 0
struct _snippet_stack;
#endif

#if CONFIG_USE_FREETYPE
struct _lv_freetype_context_t;
#endif

typedef struct _lv_global_t {
    bool inited;
    bool deinit_in_progress;     /**< Can be used e.g. in the LV_EVENT_DELETE to deinit the drivers too */

    lv_ll_t disp_ll;
    lv_display_t * disp_refresh;
    lv_display_t * disp_default;

    lv_ll_t style_trans_ll;
    bool style_refresh;
    uint32_t style_custom_table_size;
    uint32_t style_last_custom_prop_id;
    uint8_t * style_custom_prop_flag_lookup_table;

    lv_ll_t group_ll;
    lv_group_t * group_default;

    lv_ll_t indev_ll;
    lv_indev_t * indev_active;
    lv_obj_t * indev_obj_active;

    uint32_t layout_count;
    lv_layout_dsc_t * layout_list;
    bool layout_update_mutex;

    lv_area_transform_cache_t area_trans_cache;

    lv_event_t * event_header;
    uint32_t event_last_register_id;

    lv_anim_state_t anim_state;

    lv_draw_buf_handlers_t draw_buf_handlers;

    lv_ll_t img_decoder_ll;

#if LV_CACHE_DEF_SIZE > 0
    lv_cache_t * img_cache;
#endif

#if LV_IMAGE_HEADER_CACHE_DEF_CNT > 0
    lv_cache_t * img_header_cache;
#endif

    lv_draw_global_info_t draw_info;
#if defined(CONFIG_DRAW_SW_SHADOW_CACHE_SIZE) && CONFIG_DRAW_SW_SHADOW_CACHE_SIZE > 0
    lv_draw_sw_shadow_cache_t sw_shadow_cache;
#endif
#if CONFIG_DRAW_SW_COMPLEX
    _lv_draw_sw_mask_radius_circle_dsc_arr_t sw_circle_cache;
#endif

    void * theme_default;

#if LV_USE_FS_POSIX
    lv_fs_drv_t posix_fs_drv;
#endif

#if LV_USE_FS_FATFS
    lv_fs_drv_t fatfs_fs_drv;
#endif

#if CONFIG_USE_FREETYPE
    struct _lv_freetype_context_t * ft_context;
#endif

#if CONFIG_USE_TINY_TTF
    lv_cache_t * tiny_ttf_cache;
#endif

#if LV_USE_FONT_COMPRESSED
    lv_font_fmt_rle_t font_fmt_rle;
#endif

#if CONFIG_USE_TEXTAREA
    struct _snippet_stack * span_snippet_stack;
#endif

#if CONFIG_USE_PROFILER && CONFIG_USE_PROFILER_BUILTIN
    lv_profiler_builtin_ctx_t profiler_context;
#endif

#if CONFIG_USE_FILE_EXPLORER != 0
    lv_style_t fe_list_button_style;
#endif

#if CONFIG_USE_SYSMON && CONFIG_USE_PERF_MONITOR
    lv_sysmon_backend_data_t sysmon_perf;
#endif

#if CONFIG_USE_SYSMON && CONFIG_USE_MEM_MONITOR
    lv_sysmon_backend_data_t sysmon_mem;
#endif

#if CONFIG_USE_IME_PINYIN != 0
    size_t ime_cand_len;
#endif

#if LV_USE_OBJ_ID_BUILTIN
    void * objid_array;
    uint32_t objid_count;
#endif
    void * user_data;
} lv_global_t;

/**********************
 *      MACROS
 **********************/

ATTRIBUTE_EXTERN extern lv_global_t lv_global;
#define LV_GLOBAL_DEFAULT() (&lv_global)

#ifdef __cplusplus
} /*extern "C"*/
#endif
