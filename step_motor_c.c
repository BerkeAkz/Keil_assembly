#include <reg51.h>

void delay(unsigned int t);

sbit B1=P0^0;
sbit B2=P0^1;
sbit B3=P0^2;

void main()
{
	P0=0x07;
	P2=0x00;
	
	while(1)
	{
		if(B1==1)
		{
			P2=0x01;  //0000 0001
			delay(1000);
			P2=0x02;   //0000 0010
			delay(1000);
			P2=0x04;    //0000 0100
			delay(1000);
			P2=0x08;    //0000 1000
			delay(1000);
		}
		else if(B2==1)
		{
			P2=0x03;  // 0000 0011
			delay(1000);
			P2=0x06;  // 0000 0110
			delay(1000);
			P2=0x0C;  // 0000 1100
			delay(1000);
			P2=0x09;  // 0000 1001
			delay(1000);
		}
		else if(B3==1)
		{
			P2=0x01;  //0000 0001
			delay(1000);
			P2=0x03;  // 0000 0011
			delay(1000);
			P2=0x02;   //0000 0010
			delay(1000);
			P2=0x06;  // 0000 0110
			delay(1000);
			P2=0x04;    //0000 0100
			delay(1000);
			P2=0x0C;  // 0000 1100
			delay(1000);
			P2=0x08;    //0000 1000
			delay(1000);
			P2=0x09;  // 0000 1001
			delay(1000);
		}
		else
		{
			P2=0x00;
		}
	
	}
}

void delay(unsigned int t)
{ 
	unsigned int i,j;
	for(i=0;i<t;i++);
	{
		for(j=0;j<100;j++);
	}
}
	
	
