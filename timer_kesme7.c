#include <reg51.h>

sbit led=P1^5;
unsigned char sayac = 0;
void kesme_timer() interrupt 1
{
	 TH0=0x8A;
	 TL0=0x0D0;
	
	sayac++;
	if(sayac>=1000)
	{
		sayac=0;
		led=!led;
	}
		
	

}

void main()
{ TMOD=0x01;
   TH0=0xB8;
	 TL0=0x000;
	
	TR0=1;
	ET0=1;
	EA=1;
	
	while(1)
	{
		
	}

}