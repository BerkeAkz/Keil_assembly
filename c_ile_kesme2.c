#include <reg51.h>

sbit led=P1^0;

void kesme(void) interrupt 4
{
	unsigned char gelen;
	
	if(RI==1)
	{
		gelen=SBUF;
		RI=0;
		if(gelen=='1')
		{
		led=1;
		}
		else if(gelen=='0')
		{led=0;
		}
	}
	
}
void basla()
{led=0;
	
	TMOD = 0x20;
	SCON=0x50;
	
	TH1=0xFD;
	TR1=1;
	EA=1;
	ES=1;
}
void main()
{
	basla();	
	
	
	while(1);
	
}