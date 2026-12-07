#include <reg51.h>

sbit buton=P3^2;
sbit led=P1^0;

void main()
{
	buton=1;
	led=0; 
	
	while(1)
	{
		if(buton==0)
		{
			led=1;
		}
		else
		{
			led=0;
		}
	}
		
}