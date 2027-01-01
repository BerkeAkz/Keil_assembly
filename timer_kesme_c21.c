#include <reg51.h>
sbit sinyal=P1^0;

void timer_kesme0() interrupt 1
{
	sinyal=~sinyal;
}

void main()
{
	TMOD=0x02;
	TH0=0XCE;
	TL0=0xCE;
	IE=0x82;
	TR0=1;
	while(1)
	{}
}