#include "Display_SPD2010.h"
#include "TCA9554PWR.h"

void main_page_red(void)
{
    lv_obj_t *scr = lv_scr_act();

    lv_obj_set_style_bg_color(scr, lv_color_make(255, 0, 0), 0);
    lv_obj_set_style_bg_opa(scr, LV_OPA_COVER, 0);
}

void main_page_green(void)
{
    lv_obj_t *scr = lv_scr_act();

    lv_obj_set_style_bg_color(scr, lv_color_make(0, 255, 0), 0);
    lv_obj_set_style_bg_opa(scr, LV_OPA_COVER, 0);
}

void main_page_blue(void)
{
    lv_obj_t *scr = lv_scr_act();

    lv_obj_set_style_bg_color(scr, lv_color_make(0, 0, 255), 0);
    lv_obj_set_style_bg_opa(scr, LV_OPA_COVER, 0);
}

void main_page_yellow(void)
{
    lv_obj_t *scr = lv_scr_act();

    lv_obj_set_style_bg_color(scr, lv_color_make(255, 255, 0), 0);
    lv_obj_set_style_bg_opa(scr, LV_OPA_COVER, 0);
}

void app_main(void)
{
    I2C_Init();
    EXIO_Init();
    LCD_Init();
    LVGL_Init();

    // 红
    main_page_red();
    lv_timer_handler();
    vTaskDelay(pdMS_TO_TICKS(1000));

    // 绿
    main_page_green();
    lv_timer_handler();
    vTaskDelay(pdMS_TO_TICKS(1000));

    // 蓝
    main_page_blue();
    lv_timer_handler();
    vTaskDelay(pdMS_TO_TICKS(1000));

    // 黄
    main_page_yellow();
    lv_timer_handler();
    vTaskDelay(pdMS_TO_TICKS(1000));

    // 加载demo控件
    lv_demo_widgets();
    // lv_demo_music();

    while (1)
    {
        lv_timer_handler();
        vTaskDelay(pdMS_TO_TICKS(10));
    }
}
