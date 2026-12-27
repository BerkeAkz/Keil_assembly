#include <reg51.h>

sbit led=P1^0;
unsigned char sayac = 0;


void kesme() interrupt 1
{
	TH0 = 0x3C;           
    TL0 = 0xB0;           

    sayac++;               

    if (sayac == 20)        
    {
        sayac = 0;          
        led = ~led;       
    }
	
}

void main()
{
	led=0;
	
	TH0=0x3C;
	TL0=0xB0;
	TMOD=0x01;
	
	ET0=1;
	EA=1;
	TR0=1;
	
	while(1)
	{
	}
		
}
