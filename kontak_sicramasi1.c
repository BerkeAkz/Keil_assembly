#include <reg51.h>

sbit button0=P1^0;

bit getbutton0()
{
	if(!button0)
	{
		while(!button0);
		return 1;
	}
	return 0;
}

void main()
{
	unsigned char sayac=1;
	while(1)
	{
		P0=~sayac;
		if(getbutton0())
		{
			sayac++;
		}
	}
}
