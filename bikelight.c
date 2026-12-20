#define F_CPU 16000000UL

#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>

int main(void)
{
    const uint8_t leds = (1 << PB5) | (1 << PB1); // pins 13 and 9


    DDRB |= leds;
    PORTB |= (1 << PB5); 

    while (1) 
    {
        PORTB ^= leds;
        _delay_ms(500);
    }
    
}

// avr-gcc -mmcu=atmega328p -Os -std=c11 -Wall -Wextra -Werror -c main.c -o main.o
// avr-gcc -mmcu=atmega328p main.o -o main.elf
// avr-objcopy -O ihex -R .eeprom main.elf main.hex
// avrdude -c arduino -p m328p -P /dev/cu.usbmodem11301 -b 115200 -U flash:w:main.hex:i