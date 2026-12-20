// file to thjat knows what pin is what

#include <avr/io.h>

#include "hal.h"

#define BUTTON_BIT PD4 //mode button, uno pin 4
#define LIGHT_BIT PB1 //rea light LED uno pin 9

void hal_init(void)
{
    DDRB |= (1 << LIGHT_BIT);
    DDRB 

}