#include <reg51.h>

sbit led = P2^0;

void seri_kesme(void) interrupt 4   
{
    unsigned char veri;

    if (RI == 1)                    
    {
        RI = 0;                     
        veri = SBUF;                

        if (veri == '1')
            led = 1;                
        else if (veri == '0')
            led = 0;
    }

    if (TI == 1)                    
    {
        TI = 0;                     
    }
}

void main(void)
{
    TMOD = 0x20;                    
    TH1  = 0xFD;                    
    TL1  = 0xFD;                    

    SCON = 0x50;                    

    ES = 1;                         
    EA = 1;                        
    TR1 = 1;                        

    while (1)
    {
        
    }
}