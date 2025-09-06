#ifndef LCD_H
#define LCD_H
void lcd_init();
void lcd_clear();
void lcd_setCursor(int row, int col);
void lcd_print(char *str);
void lcd_sendCmd(char cmd);
void lcd_sendChar(char c);
void lcd_scrollDisplayLeft();
void lcd_scrollDisplayRight();
void lcd_backlight();
void lcd_noBacklight();
void lcd_send(char datos, int rs_est);
void lcd_createChar(int num, int datos[8]);
#endif
