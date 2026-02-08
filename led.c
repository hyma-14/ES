#include<regx51.h>
sbit red=P2^0;
sbit yellow=P1^1;
sbit green=P3^3;
void delay();
void main(){
	while(1){
		red=0;
		delay();
		red=1;
		yellow=0;
		delay();
		yellow=1;
		green=0;
		delay();
		green=1;
}
	}
	void delay()
		{
		int i,j;
		for(i=0;i<100;i++){
			for(j=0;j<100;j++);
		}
	}
