#include <stddef.h>

int parse_hex_string(const char *str, int start_index, unsigned int *result_val, int *status) {
    int i = start_index;
    int found_error = 0;
    *result_val = 0;

    while (found_error == 0) {
        unsigned char c = (unsigned char)str[i];

        if (c > 0x2f && c <= 0x39) {
            *result_val = (*result_val << 4) + (c - 0x30);
        } else if (c > 0x40 && c <= 0x46) {
            *result_val = (*result_val << 4) + (c - 0x37);
        } else if (c > 0x60 && c <= 0x66) {
            *result_val = (*result_val << 4) + (c - 0x57);
        } else {
            found_error = 1;
            *status = i - start_index;
        }

        i++;
        if (i > start_index + 7) {
            found_error = 1;
            *status = 8;
        }
    }

    if (i > start_index + 1) {
        return 1;
    } else {
        return 0;
    }
}
