#include <stdint.h>

void set_magic_values(uint32_t *data) {
    data[0] = 0xc0a3d70a;
    data[1] = 0x40a3d70a;
}
