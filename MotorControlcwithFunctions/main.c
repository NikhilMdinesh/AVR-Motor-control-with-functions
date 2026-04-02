/*
 * MotorControlcwithFunctions.c
 *
 * Created: 02-04-2026 09:30:48
 * Author : nikhil
 */ 

#include<avr/io.h>
#include<util/delay.h>
#define F_CPU 16000000UL
void CW()
{
	PORTB&=~(1<<PB5);
	PORTB|=(1<<PB4);
}
void CCW()
{
	PORTB|=(1<<PB5);
	PORTB&=~(1<<PB4);
}
void stop()
{
	PORTB&=~(1<<PB5);
	PORTB&=~(1<<PB4);
}


int main(void)
{
    DDRB|=(1<<DDB5);
	DDRB|=(1<<DDB4);
    while (1) 
    {
		CW();
		_delay_ms(10000);
		stop();
		_delay_ms(10000);
		CCW();
		_delay_ms(10000);
		stop();
		_delay_ms(10000);
    }
}

