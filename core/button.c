//debouncing and press lenght

#include "button.h"

#define DEBOUNCE_MS 20 //a change must last this long to cound
#define LONG_MS 1000 //held this long is a long press

void button_init(button_t *b) //set the start of the button
{
    b->pressed = false;
    b->steady_ms = 0;
    b->held_ms = 0;
    b->long_sent = false;

}

button_status_t button_update(button_t *b, bool raw_down)
{
    button_status_t event = BUTTON_NONE;

    if (raw_down == b->pressed) {
        b->steady_ms = 0;
    }
    else if (++b->steady_ms >= DEBOUNCE_MS) {
        b->pressed = raw_down;
        b->steady_ms = raw_down;
        b->steady_ms = 0;
        if (!b->pressed && !b->long_sent) {
            event = BUTTON_SHORT;

        }
        b->held_ms = 0;
        b->long_sent = false;
    }

    if (b->pressed && !b->long_sent && ++b->held_ms >=LONG_MS) {
        b->long_sent = true;
        event = BUTTON_LONG; 

    }
    return event;
}