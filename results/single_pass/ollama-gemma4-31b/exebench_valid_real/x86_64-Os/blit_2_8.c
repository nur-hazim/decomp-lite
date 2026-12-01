#include <stddef.h>

void sub_10f9(int a, int b, int count, int start_index, unsigned char *lookup_table, unsigned char *output) {
    unsigned int val_eax = ((a << 1) & 0xAA) | (b & 0x55);
    unsigned int val_edx = (a & 0xAA) | ((b >> 1) & 0x55);

    if (start_index > 7) {
        return;
    }

    int current_count = count;

    switch (start_index) {
        case 0:
            if (val_edx > 63) {
                output[0] = lookup_table[(val_edx >> 6) & 0xFF];
            }
            current_count--;
            if (current_count == 0) return;
            output++;
            /* fallthrough */
        case 1:
            if (val_eax > 63) {
                output[0] = lookup_table[(val_eax >> 6) & 0xFF];
            }
            current_count--;
            if (current_count == 0) return;
            output++;
            /* fallthrough */
        case 2:
            if (val_edx & 0x30) {
                output[0] = lookup_table[(val_edx >> 4) & 0x3];
            }
            current_count--;
            if (current_count == 0) return;
            output++;
            /* fallthrough */
        case 3:
            if (val_eax & 0x30) {
                output[0] = lookup_table[(val_eax >> 4) & 0x3];
            }
            current_count--;
            if (current_count == 0) return;
            output++;
            /* fallthrough */
        case 4:
            if (val_edx & 0x0C) {
                output[0] = lookup_table[(val_edx >> 2) & 0x3];
            }
            current_count--;
            if (current_count == 0) return;
            output++;
            /* fallthrough */
        case 5:
            if (val_eax & 0x0C) {
                output[0] = lookup_table[(val_eax >> 2) & 0x3];
            }
            current_count--;
            if (current_count == 0) return;
            output++;
            /* fallthrough */
        case 6:
            if (val_edx & 0x03) {
                output[0] = lookup_table[val_edx & 0x03];
            }
            current_count--;
            if (current_count == 0) return;
            output++;
            /* fallthrough */
        case 7:
            if (val_eax & 0x03) {
                output[0] = lookup_table[val_eax & 0x03];
            }
            current_count--;
    }
}
