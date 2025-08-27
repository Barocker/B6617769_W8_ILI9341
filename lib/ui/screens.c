#include <string.h>

#include "screens.h"
#include "images.h"
#include "fonts.h"
#include "actions.h"
#include "vars.h"
#include "styles.h"
#include "ui.h"

#include <string.h>

objects_t objects;
lv_obj_t *tick_value_change_obj;
uint32_t active_theme_index = 0;

void create_screen_main() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.main = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 320, 240);
    {
        lv_obj_t *parent_obj = obj;
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 17, 112);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_label_set_text(obj, "ON PUMP");
        }
        {
            // onpump_bt
            lv_obj_t *obj = lv_btn_create(parent_obj);
            objects.onpump_bt = obj;
            lv_obj_set_pos(obj, 12, 137);
            lv_obj_set_size(obj, 80, 43);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff61dc29), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // ONBT
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.onbt = obj;
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "ON LED");
                }
            }
        }
        {
            // offpump_bt
            lv_obj_t *obj = lv_btn_create(parent_obj);
            objects.offpump_bt = obj;
            lv_obj_set_pos(obj, 12, 188);
            lv_obj_set_size(obj, 80, 42);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xffff0000), LV_PART_MAIN | LV_STATE_DEFAULT);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // OFFBT
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.offbt = obj;
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "OFF LED");
                }
            }
        }
        {
            // B6617769 Chaiyapat P.
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.b6617769_chaiyapat_p_ = obj;
            lv_obj_set_pos(obj, 12, 1);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_label_set_text(obj, "B6617769 Chaiyapat P.");
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 9, 24);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_label_set_text(obj, "Choose ADC Percentage");
        }
        {
            // pwmpercent
            lv_obj_t *obj = lv_dropdown_create(parent_obj);
            objects.pwmpercent = obj;
            lv_obj_set_pos(obj, 11, 48);
            lv_obj_set_size(obj, 175, LV_SIZE_CONTENT);
            lv_dropdown_set_options(obj, "10\n20\n30\n40\n50\n60\n70\n80\n90\n100");
            lv_dropdown_set_selected(obj, 0);
        }
        {
            // ON
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.on = obj;
            lv_obj_set_pos(obj, 287, 59);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_label_set_text(obj, "ON");
        }
        {
            // OFF
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.off = obj;
            lv_obj_set_pos(obj, 188, 59);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_label_set_text(obj, "OFF");
        }
        {
            // on_off_pwm
            lv_obj_t *obj = lv_switch_create(parent_obj);
            objects.on_off_pwm = obj;
            lv_obj_set_pos(obj, 227, 54);
            lv_obj_set_size(obj, 50, 25);
        }
        {
            lv_obj_t *obj = lv_label_create(parent_obj);
            lv_obj_set_pos(obj, 208, 104);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_label_set_text(obj, "Spray Status");
        }
        {
            // spray_st
            lv_obj_t *obj = lv_led_create(parent_obj);
            objects.spray_st = obj;
            lv_obj_set_pos(obj, 238, 134);
            lv_obj_set_size(obj, 32, 32);
            lv_led_set_color(obj, lv_color_hex(0xff17ec53));
            lv_led_set_brightness(obj, 255);
        }
        {
            // ADC Page
            lv_obj_t *obj = lv_btn_create(parent_obj);
            objects.adc_page = obj;
            lv_obj_set_pos(obj, 204, 201);
            lv_obj_set_size(obj, 100, 29);
            {
                lv_obj_t *parent_obj = obj;
                {
                    // adc_lb
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.adc_lb = obj;
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_label_set_text(obj, "ADC Page");
                }
            }
        }
    }
    
    tick_screen_main();
}

void tick_screen_main() {
}

void create_screen_adc_page1() {
    lv_obj_t *obj = lv_obj_create(0);
    objects.adc_page1 = obj;
    lv_obj_set_pos(obj, 0, 0);
    lv_obj_set_size(obj, 320, 240);
    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffffffff), LV_PART_MAIN | LV_STATE_CHECKED | LV_STATE_PRESSED);
    {
        lv_obj_t *parent_obj = obj;
        {
            // adc33_chart
            lv_obj_t *obj = lv_chart_create(parent_obj);
            objects.adc33_chart = obj;
            lv_obj_set_pos(obj, 85, 23);
            lv_obj_set_size(obj, 223, 208);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff282b30), LV_PART_MAIN | LV_STATE_CHECKED | LV_STATE_PRESSED);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xffffffff), LV_PART_MAIN | LV_STATE_DEFAULT);
        }
        {
            // home_bt
            lv_obj_t *obj = lv_btn_create(parent_obj);
            objects.home_bt = obj;
            lv_obj_set_pos(obj, 10, 196);
            lv_obj_set_size(obj, 64, 28);
            lv_obj_set_style_bg_color(obj, lv_color_hex(0xff0083eb), LV_PART_MAIN | LV_STATE_CHECKED | LV_STATE_PRESSED);
            {
                lv_obj_t *parent_obj = obj;
                {
                    lv_obj_t *obj = lv_label_create(parent_obj);
                    objects.obj0 = obj;
                    lv_obj_set_pos(obj, 0, 0);
                    lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
                    lv_obj_set_style_align(obj, LV_ALIGN_CENTER, LV_PART_MAIN | LV_STATE_DEFAULT);
                    lv_obj_set_style_bg_color(obj, lv_color_hex(0xffffffff), LV_PART_MAIN | LV_STATE_CHECKED | LV_STATE_PRESSED);
                    lv_label_set_text(obj, "Home");
                }
            }
        }
        {
            // adc33val
            lv_obj_t *obj = lv_label_create(parent_obj);
            objects.adc33val = obj;
            lv_obj_set_pos(obj, 85, 7);
            lv_obj_set_size(obj, LV_SIZE_CONTENT, LV_SIZE_CONTENT);
            lv_label_set_text(obj, "0");
        }
    }
    
    tick_screen_adc_page1();
}

void tick_screen_adc_page1() {
}



typedef void (*tick_screen_func_t)();
tick_screen_func_t tick_screen_funcs[] = {
    tick_screen_main,
    tick_screen_adc_page1,
};
void tick_screen(int screen_index) {
    tick_screen_funcs[screen_index]();
}
void tick_screen_by_id(enum ScreensEnum screenId) {
    tick_screen_funcs[screenId - 1]();
}

void create_screens() {
    lv_disp_t *dispp = lv_disp_get_default();
    lv_theme_t *theme = lv_theme_default_init(dispp, lv_palette_main(LV_PALETTE_BLUE), lv_palette_main(LV_PALETTE_RED), true, LV_FONT_DEFAULT);
    lv_disp_set_theme(dispp, theme);
    
    create_screen_main();
    create_screen_adc_page1();
}
