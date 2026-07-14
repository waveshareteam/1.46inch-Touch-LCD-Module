idf_component_register(
                         SRCS 
                              "./main.c" 
                              "./LCD_Driver/esp_lcd_spd2010/esp_lcd_spd2010.c" 
                              "./LCD_Driver/Display_SPD2010.c"     
                              "./Touch_Driver/Touch_SPD2010.c"  
                              "./LVGL_Driver/LVGL_Driver.c"
                              "./images/img1.c"
                              "./images/img2.c"

                         INCLUDE_DIRS 
                              "./LCD_Driver/esp_lcd_spd2010" 
                              "./LCD_Driver"    
                              "./Touch_Driver"
                              "./LVGL_Driver" 
                              "."
                       )
