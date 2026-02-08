#include<regx51.h>
#define segment P2
void delay();
int hyma[]={0xC0,0XF9,0XA4,0XB0,0X99,0X92,0X82,0xF8,0X80,0X90};
void main(){
	int i;
	for(i=0;i<10;i++){
		segment=hyma[i];
		delay();
	}}
	void delay(100){
		int i,j;
		for (i=0;i<100;i++){
			for(j=0;j<100;j++);
		}}
		