// file to thjat knows what pin is what

#include <avr/io.h>

#include "hal.h"

#define BUTTON_BIT PD4 //mode button, uno pin 4
#define LIGHT_BIT PB1 //rea light LED uno pin 9

void hal_init(void)
{
    DDRB |= (1 << LIGHT_BIT);
    DDRB &= ~(1 << BUTTON_BIT);
    PORTD |= (1 << BUTTON_BIT);
}

bool hal_button_is_down(void)
{
    return (PIND & (1 << BUTTON_BIT)) == 0; //press puts it to 0 V
}

void hal_light_set(bool on)
{
    if (on) {
        PORTB |= (1 << LIGHT_BIT);
    } else {
        PORTB &= ~(1 << LIGHT_BIT);
    }
}