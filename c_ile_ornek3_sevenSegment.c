#include <reg51.h>

void main()
{unsigned char rakamlar[10] = {0x40, 0xF9, 0x24, 0x30, 0x19, 0x12, 0x02, 0xF8, 0x00, 0x10};

unsigned i,j;

while(1)
{
	for(i=0;i<10;i++)
	{
		P2=rakamlar[i];
		for(j = 0; j < 50000; j++);
	}
}


}