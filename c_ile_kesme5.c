#include <reg51.h>

sbit RS = P1^0;
sbit E  = P1^1;

void delay(unsigned int sure)
{
    unsigned int i;
    for(i = 0; i < sure; i++);
}
void lcd_komut(unsigned char cmd)
{
    RS = 0;          // Komut modu
    P2 = cmd;        // Komutu porta koy
    E = 1;
    delay(150);
    E = 0;
    delay(150);
}

void lcd_veri(unsigned char dat)
{
    RS = 1;          // Veri (karakter) modu
    P2 = dat;        // Karakteri porta koy
    E = 1;
    delay(150);
    E = 0;
    delay(150);
}

void main()
{
	  lcd_komut(0x38); // 8-bit mod, 2 satir, 5x7 piksel
    lcd_komut(0x0C); // Ekran acik, imlec kapali
    lcd_komut(0x01); // Ekrani temizle
    lcd_komut(0x80); // 1. satir, 1. sutun basina git

    
    lcd_veri('B');
    lcd_veri('E');
    lcd_veri('R');
    lcd_veri('K');
    lcd_veri('E');

    // 3. Programi beklet
    while(1);
}