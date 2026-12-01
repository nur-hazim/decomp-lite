#include <stddef.h>

void* update_status(int *status) {
    if (status != NULL) {
        *status = 0x10701;
    }
    return (void*)0x2000;
}
