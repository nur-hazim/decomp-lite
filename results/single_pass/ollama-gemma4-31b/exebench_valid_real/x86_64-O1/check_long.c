#include <stddef.h>

void check_offset(long a, long b, char *out) {
    if (b - a == 8) {
        *out = 't';
    } else {
        *out = 'f';
    }
}
