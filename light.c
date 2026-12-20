//what short and long presses do 
#include "light.h"


void light_init(light_t *light)
{
    light->on = true;
    light->mode = MODE_AUTO;
}

void light_short_press(light_t *light)
{
    if (!light->on)
        return;
    
    switch (light->mode) //a switch jump to the case that matters
    {
        case MODE_AUTO: light->mode = MODE_STEADY; break;
        case MODE_STEADY: light-> mode = MODE_FLASH; break;
        case MODE_FLASH: light-> mode = MODE_OFF; break;
        case MODE_OFF: light->mode = MODE_AUTO; break;
    }
}

void light_long_press(light_t *light)
{
    light->on = !light->on; //long press flips on and off
}