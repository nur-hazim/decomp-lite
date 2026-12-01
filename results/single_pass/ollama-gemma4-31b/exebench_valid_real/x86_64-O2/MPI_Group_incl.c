#include <stddef.h>

void sub_1100(int val, int cond, void *unused, int *out) {
    if (cond > 0) {
        *out = 0;
    } else {
        *out = val;
    }
}
