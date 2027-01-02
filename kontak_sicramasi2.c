#include <REG52.H>

sbit BUTTON0 = P1^0;


void startTimer0()
{
    TMOD = TMOD & 252;  // 252 = 1111 1100 -> Timer1'e dokunmadan Timer0'in alt 2 bitini 0'la
    TMOD++;             // Alt 2 biti 01 yap (Timer0 Mod 1: 16-bit zamanlayici)
    TH0 = 219;          
    TR0 = 1;            
    ET0 = 1;          
    EA  = 1;           
}

void timer0ISR() interrupt 1
{
    TH0 = 219;          
}

void sleep()
{
    TH0 = 219;        
    PCON = 1;                      
}

bit getButton0()
{
    if (!BUTTON0)               
    {
        sleep();                
        if (BUTTON0)           
            return 0;

        while (!BUTTON0)        
            PCON = 1;          

        return 1;               
    }
    return 0;
}

void main()
{
    unsigned char count = 1;
    startTimer0();

    while (1)
    {
        sleep();               
        P0 = ~count;
        if (getButton0())
            count++;
    }
}