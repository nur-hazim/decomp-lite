#include <stddef.h>

void set_value(int *ptr) {
    if (ptr != NULL) {
        *ptr = 30;
    }
}
