#include <stdint.h>

void set_magic_value(uint32_t *ptr) {
    *ptr = 0xdeadbeef;
}
