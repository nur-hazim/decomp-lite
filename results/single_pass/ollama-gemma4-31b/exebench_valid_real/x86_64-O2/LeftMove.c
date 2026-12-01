#include <string.h>
#include <stdint.h>

void rotate_block(void *ptr) {
    uint32_t temp = *(uint32_t *)((char *)ptr + 60);
    memmove((char *)ptr + 4, ptr, 60);
    *(uint32_t *)ptr = temp;
}
