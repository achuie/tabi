#ifndef INPUT_H
#define INPUT_H

#include <xkbcommon/xkbcommon.h>
#include "tabi.h"

void input_handle_keypress(struct tabi *tabi, xkb_keycode_t keycode);
void input_refresh_results(struct tabi *tabi);

#endif /* INPUT_H */
