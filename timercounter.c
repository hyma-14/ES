#include<regx51.h>
#define display P2
int val[10]={0xc0,0xf9,0xa4,0xb0,0x99,0x92,0x82,0xf8,0x80,0x90};
sbit s1=P3^0;
sbit s2=P3^1;
void delay();
int x;
void main(){
	TMOD=0X40;//timer 1 as a counter
	TR1=1;//to start timer1
	while(1){
		x=TH1;
		(x=x<<5 | TL1);
		s1=0;s2=1;
		display=val[x%10];
		delay();
		s1=1;s2=0;
		display=val[x/10];
		delay();
		s1=0;
	}
}

void delay(){
	TMOD=TMOD|0X01;
	TH0=0X4B;
	TL0=0XFD;
	TR0=1;
	while(TF0==0);
	TR0=0;
	TF0=0;
}
		
	