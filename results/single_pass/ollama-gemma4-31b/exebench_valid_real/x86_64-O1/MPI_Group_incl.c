#include <stddef.h>

void sub_10f9(int val, int limit, void *unused, int *out) {
    if (limit > 0) {
        *out = 0;
    } else {
        *out = val;
    }
}
