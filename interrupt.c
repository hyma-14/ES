#include<regx51.h>
sbit G_led=P2^0;
sbit Y_led=P2^1;
void delay();
void intrupt()interrupt 0{
	Y_led=1;
	delay();
	Y_led=0;
	delay();
}
void main(){
	EA=1;
	EX0=0;
	IT0=0;
	while(1){
		G_led=1;
		delay();
		G_led=0;
		delay();
	}
}
void delay(){
	int x,y;
	for(x=0;x<100;x++)
	for(y=0;y<1000;y++);
}