#include <regx51.h>
#define hyma P2
#define teja P3
void delay();
void main(){
	hyma=0xCC;
	teja=0x05;delay();//m
	hyma=0xBB;
	teja=0x88;delay();//s
	hyma=0xE1;
	teja=0x32;delay();//q
	hyma=0x33;
	teja=0x44;delay();//z
    }

void delay(){
    int i, j;
    for(i = 0; i < 500; i++){
        for(j = 0; j < 500; j++);
    }
}