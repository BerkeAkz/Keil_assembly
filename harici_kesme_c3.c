#include <reg51.h>
sbit led=P1^0;

unsigned char sayac;
void harici_kesme() interrupt 0
{
	sayac++;
	if(sayac>=sayac)
	{
		sayac=0;
		led=~led;
	}
	
}

void main()
{
	led=0;
	P3 |=0x04;
	IT=1;
	IE=0x81;
	
	while(1)
	{}
}