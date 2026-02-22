#ifndef TABI_CONFIG_H
#define TABI_CONFIG_H

#include <stdbool.h>
#include "tabi.h"

void config_load(struct tabi *tabi, const char *filename);
bool config_apply(struct tabi *tabi, const char *option, const char *value);
void config_fixup_values(struct tabi *tabi);

#endif /* TABI_CONFIG_H */
