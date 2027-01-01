#include <reg51.h>

sbit led=P1^0;
void h_kesme0() interrupt 0
{
	led=!led;
}

void h_kesme1() interrupt 2
{
	led=0;
}

void main()
{
	led=0;
	P3 |=0x0C;
	
	IT0=1;
	IT1=1;
	EX0=1;
	EX1=1;
	
	EA=1;
	
	while(1);
}