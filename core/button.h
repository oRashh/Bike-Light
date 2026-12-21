//turns a bouncing input into a clean and long press
#ifndef BUTTON_H
#define BUTTON_H

#include <stdbool.h>
#include <stdint.h>

typedef enum {
    BUTTON_NONE, //nothing happed this ms
    BUTTON_SHORT, //pressed and released before LONG_MS
    BUTTON_LONG, //held for LONG_MS 

} button_status_t;

typedef struct {
    bool pressed; //the debounce state
    uint8_t steady_ms; //how long the input has disagreed
    uint16_t held_ms; //how long it has been presses
    bool long_sent; //button long already sent for this press

} button_t;

void button_init(button_t *b);
button_status_t button_update(button_t *b, bool raw_down); //call every 1ms

#endif