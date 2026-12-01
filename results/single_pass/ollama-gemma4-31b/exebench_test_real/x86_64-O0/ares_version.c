#include <stddef.h>

void* update_status(int *ptr) {
    if (ptr != NULL) {
        *ptr = 0x10701;
    }
    return (void*)0x2000;
}
