#include<reg51.h>
sbit led=P1^0;
sbit led1=P1^1;
sbit led2=P1^2;
sbit led3=P1^3;
sbit led4=P1^4;
sbit led5=P1^5;
sbit led6=P1^6;
sbit led7=P1^7;
void delay(void);
void main()
{
	led=0;
	led1=0;
	led2=0;
	led3=0;
	led4=0;
	led5=0;
	led6=0;
	led7=0;
	while(1)
	{
		led=1;
	led1=1;
	led2=1;
	led3=0;
	led4=0;
	led5=0;
	led6=0;
	led7=0;
		delay();
		led=0;
	led1=1;
	led2=1;
	led3=1;
	led4=0;
	led5=0;
	led6=0;
	led7=0;
		delay();
		led=0;
	led1=0;
	led2=1;
	led3=1;
	led4=1;
	led5=0;
	led6=0;
	led7=0;
		delay();
		led=0;
	led1=0;
	led2=0;
	led3=1;
	led4=1;
	led5=1;
	led6=0;
	led7=0;
		delay();
		led=0;
	led1=0;
	led2=0;
	led3=0;
	led4=1;
	led5=1;
	led6=1;
	led7=0;
		delay();
		led=0;
	led1=0;
	led2=0;
	led3=0;
	led4=0;
	led5=1;
	led6=1;
	led7=1;
		delay();
		led=1;
	led1=0;
	led2=0;
	led3=0;
	led4=0;
	led5=0;
	led6=1;
	led7=1;
		delay();
		led=1;
	led1=1;
	led2=0;
	led3=0;
	led4=0;
	led5=0;
	led6=0;
	led7=1;
		delay();
	}
}
void delay(void)
{
	int i,j;
	for(i=0;i<500;i++)
	{
		for(j=0;j<200;j++)
		{
		}
	}
}
		