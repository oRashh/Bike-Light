//the uno's harware

#ifndef HAL_H
#define hAL_H 

#include <stdbool.h>

void hal_init(void);
bool hal_button_is_down(void);
void hal_ligh_set(bool on);

#endif

