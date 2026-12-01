#include <stddef.h>

void find_payload(const unsigned char *buffer, int length, int n_be, int n_bd, int n_bc, int *out_start, int *out_end) {
    if (out_start == NULL || out_end == NULL) return;

    *out_start = 0;
    *out_end = 0;

    if (n_be <= 0 && n_bd <= 0 && n_bc <= 0) {
        *out_start = 0;
        *out_end = length;
        return;
    }

    int i = 0;

    // Search for n_be occurrences of \xcb\xbe
    for (int c = 0; c < n_be; ++c) {
        while (i < length - 1 && !(buffer[i] == 0xcb && buffer[i + 1] == 0xbe)) {
            i++;
        }
        if (i >= length - 1) return;
        i += 2;
    }

    // Search for n_bd occurrences of \xcb\xbd
    for (int c = 0; c < n_bd; ++c) {
        while (i < length - 1 && !(buffer[i] == 0xcb && buffer[i + 1] == 0xbd)) {
            i++;
        }
        if (i >= length - 1) return;
        i += 2;
    }

    // Search for n_bc occurrences of \xcb\xbc
    for (int c = 0; c < n_bc; ++c) {
        while (i < length - 1 && !(buffer[i] == 0xcb && buffer[i + 1] == 0xbc)) {
            i++;
        }
        if (i >= length - 1) return;
        i += 2;
    }

    *out_start = i;
    *out_end = length - i;
}
