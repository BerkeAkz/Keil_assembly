#include <reg51.h>

void lcd_init();
void writedata(char t);
void writecmd(unsigned char z);
void delay(unsigned int a);

sbit RS=P1^0;
sbit E=P1^1;
sbit led=P1^2;

void main()
{
	P0=0x00;
	P1=0x00;
	P2=0x00;
	P3=0x00;
	
	led=1;
	lcd_init();
	
	  writedata('W');
    delay(20000);
    writedata('e');
    delay(20000);
    writedata('l');
    delay(20000);
    writedata('c');
    delay(20000);
    writedata('o');
    delay(20000);
    writedata('m');
    delay(20000);
    writedata('e');
    delay(20000);
    writedata(' ');
    delay(20000);
    writedata('T');
    delay(20000);
    writedata('o');
    delay(20000);

    writecmd(0x01); 

   
    writedata('B');
    writedata('a');
    writedata('n');
    writedata('d');
    writedata('i');
    writedata('r');
    writedata('m');
    writedata('a');

    writecmd(0xC0); 

    
    writedata('U');
    writedata('n');
    writedata('i');
    writedata('v');
    writedata('e');
    writedata('r');
    writedata('s');
    writedata('i');
    writedata('t');
    writedata('y');

    while(1);
}


void lcd_init()
{
	writecmd(0x38);
	writecmd(0x0c);
	writecmd(0x01);
	writecmd(0x80);
}

void writedata(char t)
{
	RS=1;
	P2=t;
	E=1; 
	delay(150);
	E=0;
	delay(150);
}

void writecmd(unsigned char z)
{
	RS=0;
	P2=z;
	E=1;
	delay(150);
	E=0;
	delay(300);
}

void delay(unsigned int a)
{
	unsigned int i;
	for(i=0;i<a;i++);
}
	

	

