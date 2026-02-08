#include<regx51.h>
sbit led=P3^0;
sbit button=P1^4;
void main(){
	if(button==0){
		led=1;}
	else{
		led=0;
	}
}
		