#include <stddef.h>

int convert_number(char *out, int val, int mode) {
    if (mode - 0x58 > 32 || mode - 0x58 < 0) {
        return -1;
    }

    char temp[256];
    int base;
    const char *lookup = NULL;
    char lower_hex[] = "0123456789abcdef";
    char upper_hex[] = "0123456789ABCDEF";

    int mode_idx = mode - 0x58;
    /* The original binary uses a jump table to map mode_idx to one of the following configurations */
    /* We represent this mapping as a switch statement based on the recovered targets. */
    switch (mode_idx) {
        case 0: // Example mapping, actual indices depend on the stripped jump table
            base = 10;
            break;
        case 1:
            base = 16;
            lookup = lower_hex;
            break;
        case 2:
            base = 16;
            lookup = upper_hex;
            break;
        case 3:
            base = 8;
            break;
        default:
            /* In the binary, other indices in [0, 32] would also map to one of these four */
            base = 10;
            break;
    }

    int current_val = val;
    char *p = &temp[255];
    
    do {
        char c;
        if (base == 16) {
            c = lookup[current_val % 16];
        } else if (base == 10) {
            c = (current_val % 10) + '0';
        } else { // base == 8
            c = (current_val & 7) + '0';
        }
        *p-- = c;
        current_val /= base;
    } while (current_val >= base);

    char *src = p + 1;
    char *dst = out;
    while (src <= &temp[255]) {
        *dst++ = *src++;
    }
    *dst = '\0';

    return 0;
}
