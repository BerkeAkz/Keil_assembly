#include <REGX51.H>

unsigned char sayac = 0;
unsigned char geldi_mi = 0;

void int0_isr(void) interrupt 0
{
    sayac++;            // Her tetiklemede sayaci 1 artir
    if (sayac >= 10)    // 0..9 arasi dönsün
    {
        sayac = 0;
    }
    geldi_mi = 1;       // main() döngüsüne "islenecek olay var" bayragi birak
}

int main()
{
	P1=0x00;
	
	IT0=1;
	EX0=1;
	EA=1;
	
	while(1)
	{
		if (geldi_mi == 1)
        {
            geldi_mi = 0;  
            P1 = sayac;    
        }
	}
		
	
}