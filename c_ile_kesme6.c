#include <reg51.h>

sbit m1_a = P2^0;
sbit m1_b = P2^1;
sbit m2_a = P2^2;
sbit m2_b = P2^3;
sbit b1   = P0^0;
sbit b2   = P0^1;

void main()
{
    P2 = 0x00;
    P0 = 0x03;

    while(1)
    {
        if (b1 == 1)
        {
            m1_a = 1;
            m1_b = 0;
        }
        else
        {
            m1_a = 0;
            m1_b = 0;
        }

        if (b2 == 1)
        {
            m2_a = 0;
            m2_b = 1;
        }
        else
        {
            m2_a = 0;
            m2_b = 0;
        }
    }
}