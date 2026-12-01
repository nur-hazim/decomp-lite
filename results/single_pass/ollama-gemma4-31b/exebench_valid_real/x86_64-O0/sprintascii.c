#include <stddef.h>

static const char flag_map[] = "0123456789";

void flags_to_string(char *dest, unsigned long src) {
    int i_out = 0;
    int i_in = 0;
    const char *ptr = flag_map;

    while (ptr[i_in] != '\0') {
        if ((1UL << i_in) & src) {
            dest[i_out++] = ptr[i_in];
        }
        i_in++;
    }

    if (i_out == 0) {
        dest[i_out++] = '0';
    }
    dest[i_out] = '\0';
}
