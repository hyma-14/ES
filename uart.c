#include<regx51.h>
unsigned char uart_rx(void);
void uart_tx(unsigned char);
void uart_string(unsigned char []);//to transfer data in strings
void uart_init(void);//to start and stop the timer
void uart_enter(void);

void main(){
	char x;
	uart_init();
	uart_string("i am reciver");
	uart_enter();
	while(1){
		x=uart_rx();
		uart_string("recived data is:");
		uart_tx(x);
		uart_enter();
	}
}
unsigned char uart_rx(void){
	while(RI==0);
	RI=0;
	return SBUF;//serial buffer
}
void uart_tx(unsigned char ch){
	SBUF=ch;
	while(TI==0);
	TI=0;
}
void uart_string(unsigned char ch[]){
	int x=0;
	for(x=0;ch[x]!='\0';x++)
	uart_tx(ch[x]);
}
void uart_init(void){
	SCON=0x50;//mode 1 and enable rx function
	TMOD=0x20;
	TH1=-3;
	TR1=1;
}
void uart_enter(void){
	uart_tx(13);
uart_tx(10);
}

    
	