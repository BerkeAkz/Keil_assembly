#include <reg51.h>

void delay();

sbit m1_pin1=P2^0;
sbit m1_pin2=P2^1;
sbit m2_pin1=P2^2;
sbit m2_pin2=P2^3;

sbit B1=P0^0;
sbit B2=P0^1;

void main()
{
	P2=0x00;
	P0=0x03;
	
	while(1)
	{
		if(B1==1)
		{
		 m1_pin1=1;
     m1_pin2=0;
     delay();			
		}
		else
    {
			m1_pin1=0;
			m1_pin2=0;
			delay();
		}
		if(B2==1)
		{ m2_pin1=0;
      m2_pin2=1;
      delay();		
		}
		else
		{
			m2_pin1=0;
			m2_pin2=0;
			delay();
		}
			
	}
}
void delay()
{
	unsigned int i;
	for(i=0; i<1000;i++);
}
