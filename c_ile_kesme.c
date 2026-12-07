#include <reg51.h>

sbit led=P1^0;

void kesme(void) interrupt 1
{
	TH0 =0x3C;
	TL0=0xB0;
	led=!led;
	
}

void main()
{
	led=0;
	
	TMOD=0x01;
	TH0=0x3C;
	TL0=0xB0;
	
	EA=1;
	ET0=1;
	
	TR0=1;
	
	while(1)
	{
	}
}