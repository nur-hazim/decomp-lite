#include <stddef.h>

void* set_status_and_get_base(int *out_val) {
    if (out_val != NULL) {
        *out_val = 0x10701;
    }
    return (void *)0x2000;
}
