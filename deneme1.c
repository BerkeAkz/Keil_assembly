#include <reg51.h>

code unsigned char seg_kod[10] = {
    0x3F,   // 0
    0x06,   // 1
    0x5B,   // 2
    0x4F,   // 3
    0x66,   // 4
    0x6D,   // 5
    0x7D,   // 6
    0x07,   // 7
    0x7F,   // 8
    0x6F    // 9
};
volatile unsigned char durum = 0;
volatile unsigned char sayac = 0;

void gecikme(unsigned int ms)
{ 
	unsigned int i,j;
	
	for(i=0;i<ms;i++)
	{
	  for(j=0;j<120;j++)
		{
			
		}
	}
}

void basla_durdur() interrupt 0
{
	durum=!durum;
	
}
void sifirla() interrupt 2
{
	sayac=0;
	
}


void main()
{
	sayac=0;
	P2=seg_kod[0];
	
	IT0=1;
	IT1=1;
	EX0=1;
	EX1=1;
	EA=1;
	
	
	while(1)
	{
		if(durum==1)
		{ 
			if(sayac==9)
			{ 
				sayac=0;
			}
			else
			{
			sayac++;
			}
			P2=seg_kod[sayac];
			gecikme(500);
		}
		else
		{

			P2=seg_kod[sayac];
		}
	}
	
}