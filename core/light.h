//the lights modes is defined here not their logic

#ifndef LIGHT_H
#define LIGHT_H

#include <stdbool.h>

typedef enum {
    MODE_AUTO,  //on when dark 
    MODE_STEADY,  //always on
    MODE_FLASH,  // blinking
    MODE_OFF,  //light is off but device is still awake

} light_mode_t;

typedef struct {
    bool on; //false after a longer press so the whole light is off
    light_mode_t mode; //the mode chosen with short presses 

} light_t;

void light_init(light_t *light); //set the light to be on
void light_short_press(light_t *light); //short press to go next mode
void light_long_press(light_t *light); //long press light to turn on and off

#endif. 