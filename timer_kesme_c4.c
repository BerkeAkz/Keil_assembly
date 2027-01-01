#include <reg51.h>

sbit led=P1^0;
unsigned char sayac=0;
bit durum =1;

void timer0_kesme() interrupt 1
{
		TH0=0x3C;
	  TL0=0x82;
	sayac++;
	
	if(durum==1 && sayac>=4)
	{
		sayac=0;
		durum=0;
		led=0;
	}
	else if(durum==0 && sayac>=16)
	{
		sayac=0;
		durum=1;
		led=1;
	}
	
}

void main()
{
	led=1;
	TMOD=0x01;
	TH0=0x3C;
	TL0=0x82;
	TR0=1;
	while(1)
	{}
}