#include <reg51.h>

sbit led=P1^0;

void seri_kesme() interrupt 4
{
	unsigned char gelen;
	if(gelen==1)
	{
		RI=0;
		gelen=SBUF;
		if(gelen=='1')
		{
			led=1;
		}
		else if(gelen=='0')
		{
			led=0;
		}
		SBUF=gelen;
	}
	
	if(TI==1)
	{
		TI=0;
	}
}

void main() 
{
	led=0;
	P3 |=0x03;
	TMOD=0x20;
	TH1=0xFD;
	TL1=0xFD;
	SCON=0x50;
	IE=0x90;
	TR1=1;
	while(1);
}