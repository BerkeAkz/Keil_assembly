#include <reg51.h>

void check_col1();
void check_col2();
void check_col3();

void lcd_init();
void writecmd(unsigned char z);
void writedata(char t);
void delay(unsigned int ms);


sbit RS=P1^0;
sbit E=P1^1;
sbit led=P1^2;

sbit row1=P3^0;
sbit row2=P3^1;
sbit row3=P3^2;
sbit row4=P3^3;

sbit col1=P3^4;
sbit col2=P3^5;
sbit col3=P3^6;

void main()
{
	P0=0x00;
	P1=0x00;
	P2=0x00;
	P3=0xF0;
	
	lcd_init();
	writedata('w');
	delay(20000);
	//...
	
	do
	{
		col1=1;
		col2=1;
		col3=1;
		
		row1=row2=row3=row4=0;
		if(col1==0)
		{
			check_col1();
		}
		else if(col2==0)
		{
			check_col2();
		}
		else if(col3==0)
		{
			check_col3();
		}	
	}while(1);
		
}
void lcd_init(void)
{
writecmd(0x38); 
writecmd(0x0C); 
writecmd(0x01); 
writecmd(0x80); 
}
void writedata(char t)
{
RS = 1; 
P2 = t; 
E = 1;
delay(150);
E = 0; 
delay(150);
}
void writecmd(unsigned char z)
{
RS = 0; 
P2 = z;
E = 1; 
delay(150);
E = 0; 
delay(300); 
}
void delay(unsigned int a)
{
unsigned int i;
for(i = 0; i < a; i++);
} 

void check_col1()
{
    row1 = row2 = row3 = row4 = 1;  

    row1 = 0;
    if(col1 == 0) { writecmd(0x01); led = 1; writedata('1'); delay(20000); while(col1 == 0); led = 0; row1 = 1; return; }
    row1 = 1;

    row2 = 0;
    if(col1 == 0) { writecmd(0x01); led = 1; writedata('4'); delay(20000); while(col1 == 0); led = 0; row2 = 1; return; }
    row2 = 1;

    row3 = 0;
    if(col1 == 0) { writecmd(0x01); led = 1; writedata('7'); delay(20000); while(col1 == 0); led = 0; row3 = 1; return; }
    row3 = 1;

    row4 = 0;
    if(col1 == 0) { writecmd(0x01); led = 1; writedata('*'); delay(20000); while(col1 == 0); led = 0; row4 = 1; return; }
    row4 = 1;
}

void check_col2()
{
    row1 = row2 = row3 = row4 = 1;

    row1 = 0;
    if(col2 == 0) { writecmd(0x01); led = 1; writedata('2'); delay(20000); while(col2 == 0); led = 0; row1 = 1; return; }
    row1 = 1;

    row2 = 0;
    if(col2 == 0) { writecmd(0x01); led = 1; writedata('5'); delay(20000); while(col2 == 0); led = 0; row2 = 1; return; }
    row2 = 1;

    row3 = 0;
    if(col2 == 0) { writecmd(0x01); led = 1; writedata('8'); delay(20000); while(col2 == 0); led = 0; row3 = 1; return; }
    row3 = 1;

    row4 = 0;
    if(col2 == 0) { writecmd(0x01); led = 1; writedata('0'); delay(20000); while(col2 == 0); led = 0; row4 = 1; return; }
    row4 = 1;
}

void check_col3()
{
    row1 = row2 = row3 = row4 = 1;

    row1 = 0;
    if(col3 == 0)
    { 
		writecmd(0x01);
		led = 1;
		writedata('3');
		delay(20000); 
		while(col3 == 0); 
		led = 0; 
		row1 = 1;
		return; 
		}
    row1 = 1;

    row2 = 0;
    if(col3 == 0)
   { writecmd(0x01);
    led = 1;
	 writedata('6');
	 delay(20000);
	 while(col3 == 0);
	 led = 0; 
	 row2 = 1;
	 return; 
	 }
    row2 = 1;

    row3 = 0;
    if(col3 == 0)
    {
     writecmd(0x01);
		led = 1; 
		writedata('9');
		delay(20000);
		while(col3 == 0);
		led = 0;
		row3 = 1;
		return; 
		}
    row3 = 1;

    row4 = 0;
    if(col3 == 0)
     { writecmd(0x01);
     led = 1; 
     writedata('#');
     delay(20000);
     while(col3 == 0);
     led = 0;
     row4 = 1;
     return;
 }
    row4 = 1;
}