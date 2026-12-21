#include "hal.h"

#include <avr/io.h>
#include <util/delay.h>
#include <stdint.h>

int main(void)
{
    bool lit = false;
    bool was_down = false;

    hal_init();


    while (1) 
    {
        bool down = hal_button_is_down();
        if (down && !was_down) {
            lit = !lit;
            hal_ligh_set(lit); //light is on while button is held
        }
        was_down = down;
    }
    
}

// avr-gcc -mmcu=atmega328p -Os -std=c11 -Wall -Wextra -Werror -c bikelight.c -o bikelight.o
// avr-gcc -mmcu=atmega328p bikelight.o -o bikelight.elf
// avr-objcopy -O ihex -R .eeprom bikelight.elf bikelight.hex
//avrdude -c arduino -p m328p -P /dev/cu.usbmodem11301 -b 115200 -U flash:w:bikelight.hex:i