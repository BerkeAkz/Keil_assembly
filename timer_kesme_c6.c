#include <reg51.h>

sbit led=P1^0;



void counter_kesme0() interrupt 1
{
	led=~led;
}

	
void main()
{
  led=0;
	P3 |=0x10;
	
	TMOD=0x06;
	TH0=0xFB;
	TL0=0xFB;
	
	IE=0x82;
	TR0=1;

	
	while(1)
	{}
	

}