#include <reg51.h>

sbit led0=P1^0;
sbit led1=P1^1;

unsigned char sayac0=0;
unsigned char sayac1=0;

void timer_kesme0() interrupt 1
{TH0=0x3C;
	TL0=0xB0;
	sayac0++;
	if(sayac0>=10)
	{sayac0=0;
	 led0=~led0;
	}
}
void timer_kesme1() interrupt 3
{TH1=0x9E;
	TL1=0x58;
	sayac1++;
	if(sayac0>=60)
	{sayac1=0;
	 led1=~led1;
	}
	
}
	
void main()
{
	P1=0x00;
	TMOD=0x11;
	
	TH0=0x3C;
	TL0=0xB0;
	TH1=0x9E;
	TL1=0x58;
	
	IE=0x8A;
	TR0=1;
	TR1=1;
	
	while(1)
	{}
	

}