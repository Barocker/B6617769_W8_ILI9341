#ifndef EEZ_LVGL_UI_SCREENS_H
#define EEZ_LVGL_UI_SCREENS_H

#include <lvgl.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct _objects_t {
    lv_obj_t *main;
    lv_obj_t *adc_page1;
    lv_obj_t *onpump_bt;
    lv_obj_t *onbt;
    lv_obj_t *offpump_bt;
    lv_obj_t *offbt;
    lv_obj_t *b6617769_chaiyapat_p_;
    lv_obj_t *pwmpercent;
    lv_obj_t *on;
    lv_obj_t *off;
    lv_obj_t *on_off_pwm;
    lv_obj_t *spray_st;
    lv_obj_t *adc_page;
    lv_obj_t *adc_lb;
    lv_obj_t *adc33_chart;
    lv_obj_t *home_bt;
    lv_obj_t *obj0;
    lv_obj_t *adc33val;
} objects_t;

extern objects_t objects;

enum ScreensEnum {
    SCREEN_ID_MAIN = 1,
    SCREEN_ID_ADC_PAGE1 = 2,
};

void create_screen_main();
void tick_screen_main();

void create_screen_adc_page1();
void tick_screen_adc_page1();

void tick_screen_by_id(enum ScreensEnum screenId);
void tick_screen(int screen_index);

void create_screens();


#ifdef __cplusplus
}
#endif

#endif /*EEZ_LVGL_UI_SCREENS_H*/