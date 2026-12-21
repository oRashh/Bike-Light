//debouncing and press lenght

#include "button.h"

#define DEBOUNCE_MS 20 //a change must last this long to cound
#define LONG_MS 1000 //held this long is a long press

void button_init(button_t *b)
{
    b->pressed = false;
    b->steady_ms = 0;
    b->held_ms = 0;
    b->long_sent = false;

}