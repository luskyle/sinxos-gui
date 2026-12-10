#pragma once

/*====================
   COLOR SETTINGS
 *====================*/

/*Color depth: 8 (A8), 16 (RGB565), 24 (RGB888), 32 (XRGB8888)*/
#define CONFIG_COLOR_DEPTH 16

/*Set an address for the memory pool instead of allocating it as a normal array. Can be in external SRAM too.*/
#define CONFIG_MEMORY_ADR 0     /*0: unused*/

/*====================
   HAL SETTINGS
 *====================*/

/*Default display refresh, input device read and animation step period.*/
#define CONFIG_REFRESH_PERIOD  33      /*[ms]*/

/*Default Dot Per Inch. Used to initialize default sizes such as widgets sized, style paddings.
 *(Not so important, you can adjust it to modify default sizes and spaces)*/
#define CONFIG_DPI 130     /*[px/inch]*/

/*-------------
 * Others
 *-----------*/

/*Default cache size in bytes.
 *Used by image decoders such as `lv_lodepng` to keep the decoded image in the memory.
 *If size is not set to 0, the decoder will fail to decode when the cache is full.
 *If size is 0, the cache function is not enabled and the decoded mem will be released immediately after use.*/
#define LV_CACHE_DEF_SIZE       0

/*Default number of image header cache entries. The cache is used to store the headers of images
 *The main logic is like `LV_CACHE_DEF_SIZE` but for image headers.*/
#define LV_IMAGE_HEADER_CACHE_DEF_CNT 0

/*Number of stops allowed per gradient. Increase this to allow more stops.
 *This adds (sizeof(lv_color_t) + 1) bytes per additional stop*/
#define LV_GRADIENT_MAX_STOPS   2

/* Adjust color mix functions rounding. GPUs might calculate color mix (blending) differently.
 * 0: round down, 64: round up from x.75, 128: round up from half, 192: round up from x.25, 254: round up */
#define LV_COLOR_MIX_ROUND_OFS  0

/* Add 2 x 32 bit variables to each lv_obj_t to speed up getting style properties */
#define LV_OBJ_STYLE_CACHE      0

/* Add `id` field to `lv_obj_t` */
#define LV_USE_OBJ_ID           1

/* Use lvgl builtin method for obj ID */
#define LV_USE_OBJ_ID_BUILTIN   1

/*Use obj property set/get API*/
#define LV_USE_OBJ_PROPERTY 1

/*=====================
 *  COMPILER SETTINGS
 *====================*/

/*For big endian systems set to 1*/
#define LV_BIG_ENDIAN_SYSTEM 0

/*Prefix all global extern data with this*/
#define ATTRIBUTE_EXTERN

/*==================
 *   FONT USAGE
 *===================*/

/*Enable handling large font and/or fonts with a lot of characters.
 *The limit depends on the font size, font face and bpp.
 *Compiler error will be triggered if a font needs it.*/
#define LV_FONT_FMT_TXT_LARGE 0

/*Enables/disables support for compressed fonts.*/
#define LV_USE_FONT_COMPRESSED 1

/*Enable drawing placeholders when glyph dsc is not found*/
#define LV_USE_FONT_PLACEHOLDER 1

/*=================
 *  TEXT SETTINGS
 *=================*/

/**
 * Select a character encoding for strings.
 * Your IDE or editor should have the same character encoding
 * - LV_TXT_ENC_UTF8
 * - LV_TXT_ENC_ASCII
 */
#define LV_TXT_ENC LV_TXT_ENC_UTF8

/*Can break (wrap) texts on these chars*/
#define LV_TXT_BREAK_CHARS " ,.;:-_)]}"

/*If a word is at least this long, will break wherever "prettiest"
 *To disable, set to a value <= 0*/
#define LV_TXT_LINE_BREAK_LONG_LEN 0

/*Minimum number of characters in a long word to put on a line before a break.
 *Depends on LV_TXT_LINE_BREAK_LONG_LEN.*/
#define LV_TXT_LINE_BREAK_LONG_PRE_MIN_LEN 3

/*Minimum number of characters in a long word to put on a line after a break.
 *Depends on LV_TXT_LINE_BREAK_LONG_LEN.*/
#define LV_TXT_LINE_BREAK_LONG_POST_MIN_LEN 3

/*Support bidirectional texts. Allows mixing Left-to-Right and Right-to-Left texts.
 *The direction will be processed according to the Unicode Bidirectional Algorithm:
 *https://www.w3.org/International/articles/inline-bidi-markup/uba-basics*/
#define LV_USE_BIDI 1
#if LV_USE_BIDI
    /*Set the default direction. Supported values:
    *`LV_BASE_DIR_LTR` Left-to-Right
    *`LV_BASE_DIR_RTL` Right-to-Left
    *`LV_BASE_DIR_AUTO` detect texts base direction*/
    #define LV_BIDI_BASE_DIR_DEF LV_BASE_DIR_AUTO
#endif

/*Enable Arabic/Persian processing
 *In these languages characters should be replaced with an other form based on their position in the text*/
#define LV_USE_ARABIC_PERSIAN_CHARS 0

/*==================
 * CONTROLS
 *================*/

#define CONFIG_CONTROLS_HAS_DEFAULT_VALUE  1

#if CONFIG_USE_CALENDAR
    #define CONFIG_CALENDAR_WEEK_STARTS_MONDAY 1
    #if CONFIG_CALENDAR_WEEK_STARTS_MONDAY
        #define CONFIG_CALENDAR_DEFAULT_DAY_NAMES {"Mo", "Tu", "We", "Th", "Fr", "Sa", "Su"}
    #else
        #define CONFIG_CALENDAR_DEFAULT_DAY_NAMES {"Su", "Mo", "Tu", "We", "Th", "Fr", "Sa"}
    #endif

    #define CONFIG_CALENDAR_DEFAULT_MONTH_NAMES {"January", "February", "March",  "April", "May",  "June", "July", "August", "September", "October", "November", "December"}
    #define CONFIG_USE_CALENDAR_HEADER_ARROW 1
    #define CONFIG_USE_CALENDAR_HEADER_DROPDOWN 1
#endif  /*CONFIG_USE_CALENDAR*/

#if CONFIG_USE_LABEL
    #define CONFIG_LABEL_TEXT_SELECTION 1 /*Enable selecting text of the label*/
    #define CONFIG_LABEL_LONG_TXT_HINT 1  /*Store some extra info in labels to speed up drawing of very long texts*/
    #define CONFIG_LABEL_WAIT_CHAR_COUNT 3  /*The count of wait chart*/
#endif

#if CONFIG_USE_INPUT
    #define CONFIG_INPUT_DEF_PWD_SHOW_TIME 1500    /*ms*/
#endif

#if CONFIG_USE_TINY_TTF
    /* Enable loading TTF data from files */
    #define CONFIG_TINY_TTF_FILE_SUPPORT 0
#endif

/*Enable Vector Graphic APIs*/
#define CONFIG_USE_VECTOR_GRAPHIC  1

/*==================
 * OTHERS
 *==================*/

/*1: Enable system monitor component*/
#if CONFIG_USE_SYSMON
    /*Get the idle percentage. E.g. uint32_t my_get_idle(void);*/
    #define CONFIG_SYSMON_GET_IDLE lv_timer_get_idle

    /*1: Show CPU usage and FPS count
     * Requires `CONFIG_USE_SYSMON = 1`*/
    #define CONFIG_USE_PERF_MONITOR 0
    #if CONFIG_USE_PERF_MONITOR
        #define CONFIG_USE_PERF_MONITOR_POS LV_ALIGN_BOTTOM_RIGHT

        /*0: Displays performance data on the screen, 1: Prints performance data using log.*/
        #define CONFIG_USE_PERF_MONITOR_LOG_MODE 0
    #endif

    /*1: Show the used memory and the memory fragmentation
     * Requires `LV_USE_BUILTIN_MALLOC = 1`
     * Requires `CONFIG_USE_SYSMON = 1`*/
    #define CONFIG_USE_MEM_MONITOR 0
    #if CONFIG_USE_MEM_MONITOR
        #define CONFIG_USE_MEM_MONITOR_POS LV_ALIGN_BOTTOM_LEFT
    #endif

#endif /*CONFIG_USE_SYSMON*/

/*1: Enable the runtime performance profiler*/
#if CONFIG_USE_PROFILER
    /*1: Enable the built-in profiler*/
    #define CONFIG_USE_PROFILER_BUILTIN 1
    #if CONFIG_USE_PROFILER_BUILTIN
        /*Default profiler trace buffer size*/
        #define CONFIG_PROFILER_BUILTIN_BUF_SIZE (16 * 1024)     /*[bytes]*/
    #endif

    /*Header to include for the profiler*/
    #define CONFIG_PROFILER_INCLUDE "core/misc/lv_profiler_builtin.h"

    /*Profiler start point function*/
    #define CONFIG_PROFILER_BEGIN    LV_PROFILER_BUILTIN_BEGIN

    /*Profiler end point function*/
    #define CONFIG_PROFILER_END      LV_PROFILER_BUILTIN_END

    /*Profiler start point function with custom tag*/
    #define CONFIG_PROFILER_BEGIN_TAG LV_PROFILER_BUILTIN_BEGIN_TAG

    /*Profiler end point function with custom tag*/
    #define CONFIG_PROFILER_END_TAG   LV_PROFILER_BUILTIN_END_TAG
#endif

/*1: Enable file explorer*/
/*Requires: lv_table*/
#define CONFIG_USE_FILE_EXPLORER                     1
#if CONFIG_USE_FILE_EXPLORER
    /*Maximum length of path*/
    #define CONFIG_FILE_EXPLORER_PATH_MAX_LEN        (128)
    /*Quick access bar, 1:use, 0:not use*/
    /*Requires: ltd_list*/
    #define CONFIG_FILE_EXPLORER_QUICK_ACCESS        1
#endif

/*1: Enable grid navigation*/
#define CONFIG_USE_GRIDNAV 1

/*1: Enable lv_obj fragment*/
#define CONFIG_USE_FRAGMENT 1

/*1: Enable an observer pattern implementation*/
#define CONFIG_USE_OBSERVER 1

/*1: Enable Pinyin input method*/
/*Requires: lv_keyboard*/
#define CONFIG_USE_IME_PINYIN 1
#if CONFIG_USE_IME_PINYIN
    /*1: Use default thesaurus*/
    /*If you do not use the default thesaurus, be sure to use `lv_ime_pinyin` after setting the thesauruss*/
    #define CONFIG_IME_PINYIN_USE_DEFAULT_DICT 1
    /*Set the maximum number of candidate panels that can be displayed*/
    /*This needs to be adjusted according to the size of the screen*/
    #define CONFIG_IME_PINYIN_CAND_TEXT_NUM 6

    /*Use 9 key input(k9)*/
    #define CONFIG_IME_PINYIN_USE_K9_MODE      1
    #if CONFIG_IME_PINYIN_USE_K9_MODE == 1
        #define CONFIG_IME_PINYIN_K9_CAND_TEXT_NUM 3
    #endif /*CONFIG_IME_PINYIN_USE_K9_MODE*/
#endif

/*==================
 * DEVICES
 *==================*/

/*Use Nuttx to open window and handle touchscreen*/
#define CONFIG_USE_NUTTX    0
#if CONFIG_USE_NUTTX
    #define CONFIG_USE_NUTTX_LIBUV    0

    /*Use Nuttx custom init API to open window and handle touchscreen*/
    #define CONFIG_USE_NUTTX_CUSTOM_INIT    0

    /*Driver for /dev/lcd*/
    #define CONFIG_USE_NUTTX_LCD      0
    #if CONFIG_USE_NUTTX_LCD
        #define CONFIG_NUTTX_LCD_BUFFER_COUNT    0
        #define CONFIG_NUTTX_LCD_BUFFER_SIZE     60
    #endif

    /*Driver for /dev/input*/
    #define CONFIG_USE_NUTTX_TOUCHSCREEN    0
#endif


#define CONFIG_USE_DRAW_SW 1
#if CONFIG_USE_DRAW_SW
    /* Set the number of draw unit.
     * > 1 requires an operating system enabled in `LV_USE_OS`
     * > 1 means multiply threads will render the screen in parallel */
    #define CONFIG_DRAW_SW_DRAW_UNIT_CNT    1

    /* If a widget has `style_opa < 255` (not `bg_opa`, `text_opa` etc) or not NORMAL blend mode
     * it is buffered into a "simple" layer before rendering. The widget can be buffered in smaller chunks.
     * "Transformed layers" (if `transform_angle/zoom` are set) use larger buffers
     * and can't be drawn in chunks. */

    /*The target buffer size for simple layer chunks.*/
    #define CONFIG_DRAW_SW_LAYER_SIMPLE_BUF_SIZE    (24 * 1024)   /*[bytes]*/

    /* 0: use a simple renderer capable of drawing only simple rectangles with gradient, images, texts, and straight lines only
     * 1: use a complex renderer capable of drawing rounded corners, shadow, skew lines, and arcs too */
    #define CONFIG_DRAW_SW_COMPLEX          1

    #if CONFIG_DRAW_SW_COMPLEX == 1
        /*Allow buffering some shadow calculation.
        *CONFIG_DRAW_SW_SHADOW_CACHE_SIZE is the max. shadow size to buffer, where shadow size is `shadow_width + radius`
        *Caching has CONFIG_DRAW_SW_SHADOW_CACHE_SIZE^2 RAM cost*/
        #define CONFIG_DRAW_SW_SHADOW_CACHE_SIZE 0

        /* Set number of maximally cached circle data.
        * The circumference of 1/4 circle are saved for anti-aliasing
        * radius * 4 bytes are used per circle (the most often used radiuses are saved)
        * 0: to disable caching */
        #define CONFIG_DRAW_SW_CIRCLE_CACHE_SIZE 4
    #endif
#endif



#ifndef __ASSEMBLY__
#include <stdint.h>
#endif

#if defined(__cplusplus) || __STDC_VERSION__ >= 199901L
/*If c99 or newer,  use the definition of uintptr_t directly from <stdint.h>*/
typedef uintptr_t lv_uintptr_t;
typedef intptr_t lv_intptr_t;

#else

/*Otherwise, use the arch size determination*/
#ifdef LV_ARCH_64
typedef uint64_t lv_uintptr_t;
typedef int64_t lv_intptr_t;
#else
typedef uint32_t lv_uintptr_t;
typedef int32_t lv_intptr_t;
#endif

#endif

/* Use `float` as `lv_value_precise_t` */
#define CONFIG_USE_FLOAT    1

/*Align the stride of all layers and images to this bytes*/
#define CONFIG_DRAW_BUF_STRIDE_ALIGN    1

/*Align the start address of draw_buf addresses to this bytes*/
#define CONFIG_DRAW_BUF_ALIGN   4

/*Export integer constant to binding. This macro is used with constants in the form of LV_<CONST> that
 *should also appear on LVGL binding API such as Micropython.*/
#define LV_EXPORT_CONST_INT(int_value) struct _silence_gcc_warning /*The default value just prevents GCC warning*/

#ifndef __ASSEMBLY__
LV_EXPORT_CONST_INT(CONFIG_DPI);
LV_EXPORT_CONST_INT(CONFIG_DRAW_BUF_STRIDE_ALIGN);
LV_EXPORT_CONST_INT(CONFIG_DRAW_BUF_ALIGN);
#endif


#define CONFIG_USE_SDL 1
#if CONFIG_USE_SDL
    #define CONFIG_SDL_RENDER_MODE     LV_DISPLAY_RENDER_MODE_DIRECT   /*LV_DISPLAY_RENDER_MODE_DIRECT is recommended for best performance*/
    #define CONFIG_SDL_BUF_COUNT       1    /*1 or 2*/
    #define CONFIG_SDL_FULLSCREEN      0    /*1: Make the window full screen by default*/
    #define CONFIG_SDL_DIRECT_EXIT     1    /*1: Exit the application when all SDL windows are closed*/
#endif

#define CONFIG_USE_FS_STDIO 1

#if CONFIG_USE_FREETYPE
    /*Memory used by FreeType to cache characters in kilobytes*/
    #define CONFIG_FREETYPE_CACHE_SIZE 1024

    /* Maximum number of opened FT_Face/FT_Size objects managed by this cache instance. */
    /* (0:use system defaults) */
    #define CONFIG_FREETYPE_CACHE_FT_FACES 8
    #define CONFIG_FREETYPE_CACHE_FT_SIZES 8
    #define CONFIG_FREETYPE_CACHE_FT_GLYPH_CNT 256

    #define CONFIG_FONT_DEFAULT lv_get_default_font()
#else
    #define CONFIG_FONT_DEFAULT NULL
#endif

/*==================
 * THEMES
 *==================*/

/*1: Enable grow on press*/
#define LV_THEME_DEFAULT_GROW 1

/*Default transition time in [ms]*/
#define LV_THEME_DEFAULT_TRANSITION_TIME 80