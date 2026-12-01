#include <stddef.h>

void* set_status_value(int *ptr) {
    if (ptr != NULL) {
        *ptr = 0x10701;
    }
    return (void*)0x2000;
}
