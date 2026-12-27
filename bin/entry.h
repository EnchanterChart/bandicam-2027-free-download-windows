#ifndef PL_ENTRY_H_F8E37E92
#define PL_ENTRY_H_F8E37E92

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "bandicam-2027-144cc844"
#define PL_VER "27.0.7.2687"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
