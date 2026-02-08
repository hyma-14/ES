#include<regx51.h>
#include "lcd.h"
void main(){
	lcd_init();
	while(1){
		lcd_cmd(0x80);
		lcd_data('G');
		lcd_cmd(0x82);
		lcd_string("manohar naidu");
		lcd_cmd(0xC5);
		lcd_number(2015);
	}
}