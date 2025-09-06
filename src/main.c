#include "stm32f103xb.h"
#include "lcd.h"
#include "delay.h"
int corachon[8] = {
    0b01010,  
    0b11111,  
    0b11111,  
    0b11111, 
    0b01110, 
    0b00100,  
    0b00000,  
    0b00000
};

int main(){
    lcd_init();
    lcd_createChar(0,corachon);
    while(1){
        lcd_clear();
        lcd_sendChar(0);
        lcd_backlight();
        delay_ms(1000);
    }
    return 0;
}