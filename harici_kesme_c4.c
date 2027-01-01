#include <reg51.h>

bit button_basildimi=0;
sbit led=P1^0;

void gecikme(unsigned int ms)
{
	unsigned int i;
	for(i=0; i<ms;i++);
}

void harici_kesme0() interrupt 0
{
	button_basildimi=1;
}

void main()
{
	led=0;
	P3|=0x04;
	
	IT0=1;
	IE=0x81;
	while(1)
	{
		if(button_basildimi)
		{
			button_basildimi=0;
			led=1;
			gecikme(50000);
			led=0;
		}
	
	}
}
	
	