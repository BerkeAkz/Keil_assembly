#include <reg51.h>

void main()
{
	unsigned char b;
	unsigned int i, j;
	
	while(1)
	{
		b=0x01;
		P1=b;
		for(j = 0; j < 20000; j++);
		
		for(i = 0; i < 7; i++)
		{
			b = b << 1;
			P1=b;
			for(j = 0; j < 20000; j++);
		}
	}
		

}