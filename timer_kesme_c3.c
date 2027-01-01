#include <reg51.h>

void timer1_kesme() interrupt 3
{
}

void main()
{
	TMOD=0x10;
	TH1=0x3C;
	TL1=0xB0;
	IE=0x88;
	TR1=1;
	while(1)
	{}
}
	