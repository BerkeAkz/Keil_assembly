#include <reg51.h>


void main()
{
	unsigned int i;
	while(1)
	{ 
		P1=0xFF;
		
		for(i=0;i<3000;i++)
		
		P1 = 0x00;           
    for(i = 0; i < 30000; i++);
		
	}
	
}
