#include <reg51.h>

sbit led=P1^0;
unsigned char sayac=0;

void timer_kesme() interrupt 1
{
		TH0=0x3C;
	  TL0=0xB0;
	  sayac++;
	  if(sayac>=20)
		{ 
			sayac=0;
			led=~led;
		}
}

void main()
{
	led=0;
	TMOD=0x01;
	TH0=0x3C;
	TL0=0xB0;
	
	IE=0x82;
	TR0=1;
	
	while(1);
}