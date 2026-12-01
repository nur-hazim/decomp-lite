#include <stddef.h>

void int_to_binary(long n, char *dest) {
    char buf[64];
    int i = 0;
    int is_neg = 0;

    if (n < 0) {
        n = -n;
        is_neg = 1;
    }

    long temp = n;
    while (temp > 0) {
        buf[i++] = (temp & 1) ? '1' : '0';
        temp >>= 1;
    }

    // Special case for n=0 to match the assembly loop behavior
    if (n == 0 && i == 0) {
        buf[i++] = '0';
    }

    int last_idx = i - 1;
    buf[i++] = is_neg ? '-' : ' ';

    // The assembly uses a slightly offset index for the copy loop (ecx = rax + 2)
    // and copies backwards from that index.
    int len = i;
    for (int j = 0; j < len; j++) {
        dest[j] = buf[len - 1 - j];
    }
    dest[len] = '\0';
}
