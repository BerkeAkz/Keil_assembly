#include <reg51.h>

sbit led=P1^0;

void harici_kesme() interrupt 0
{
	led=~led;
}

void main()
{
	led=0;
	p3 |=0x04;
	
	IT0=1;
	IE=0x81;
	while(1);
}