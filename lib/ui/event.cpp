#include "event.h"
#include <Arduino.h>
lv_chart_series_t *adc_chart_data33;
void event_handler(lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    lv_obj_t *obj = lv_event_get_target(e);
    int *pLED = (int *)lv_event_get_user_data(e);

    if (obj == objects.onpump_bt && code == LV_EVENT_CLICKED)
    {
        gpio_set_level((gpio_num_t)*pLED, 1);
    }
    else if (obj == objects.offpump_bt && code == LV_EVENT_CLICKED)
    {
        gpio_set_level((gpio_num_t)*pLED, 0);
    }
    else if (obj == objects.adc_page && code == LV_EVENT_CLICKED)
    {
        lv_scr_load(objects.adc_page1);
    }
    else if (obj == objects.home_bt && code == LV_EVENT_CLICKED)
    {
        lv_scr_load(objects.main);
    }
    else if (obj == objects.on_off_pwm)
    {
        if (lv_obj_has_state(objects.on_off_pwm, LV_STATE_CHECKED))
        {
            char buf[32];
            lv_dropdown_get_selected_str(objects.pwmpercent, buf, sizeof(buf));
            int pwmpercentchoose = String(buf).toInt();
            int PwmValue = pwmpercentchoose * 1023.00 / 100.00;
            analogWrite(26, PwmValue);
        }
        else
        {
            analogWrite(26, 0);
        }
    }
}
void get_sw_state(lv_timer_t *timer)
{
    LV_UNUSED(timer);
    if (digitalRead(14))
    {
        lv_led_set_color(objects.spray_st, lv_palette_main(LV_PALETTE_RED));
        lv_led_on(objects.spray_st);
    }
    else
    {
        lv_led_set_color(objects.spray_st, lv_palette_main(LV_PALETTE_GREEN));
        lv_led_on(objects.spray_st);
    }
}

void init_adc33_chart()
{
    int pointcount = 40;
    int min_value = 0;
    int max_value = 4095;
    lv_chart_set_type(objects.adc33_chart, LV_CHART_TYPE_LINE);
    lv_chart_set_point_count(objects.adc33_chart, pointcount);
    lv_chart_set_range(objects.adc33_chart, LV_CHART_AXIS_PRIMARY_Y, min_value, max_value);
    adc_chart_data33 = lv_chart_add_series(objects.adc33_chart, lv_color_hex(0x123456), LV_CHART_AXIS_PRIMARY_Y);
}

void update_chart_adc_33(lv_timer_t *timer)
{
    LV_UNUSED(timer);
    int adc33val = analogRead(33);
    lv_chart_set_next_value(objects.adc33_chart, adc_chart_data33, adc33val);
    lv_label_set_text_fmt(objects.adc33val, String(adc33val).c_str());
}