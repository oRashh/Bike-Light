#include "hal.h"

#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>

int main(void)
{
    hal_init();

    DDRB |= leds;
    PORTB |= (1 << PB5); 

    while (1) 
    {
        hal_ligh_set(hal_button_is_down()); //light is on while button is held
    }
    
}

// avr-gcc -mmcu=atmega328p -Os -std=c11 -Wall -Wextra -Werror -c bikelight.c -o bikelight.o
// avr-gcc -mmcu=atmega328p bikelight.o -o bikelight.elf
// avr-objcopy -O ihex -R .eeprom bikelight.elf bikelight.hex
//avrdude -c arduino -p m328p -P /dev/cu.usbmodem11301 -b 115200 -U flash:w:bikelight.hex:i