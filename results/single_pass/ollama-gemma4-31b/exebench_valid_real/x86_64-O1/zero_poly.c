#include <stddef.h>

void clear_buffer(int *ptr) {
    int *end = ptr + 20;
    while (ptr != end) {
        *ptr = 0;
        ptr++;
    }
}
