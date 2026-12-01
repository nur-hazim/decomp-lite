#include <stddef.h>

void process_interleaved_bits(int val1, int val2, int count, int start_index, unsigned char *lookup, unsigned char *dest) {
    if (start_index > 7) {
        return;
    }

    unsigned int eax = ((val1 << 1) & 0xAA) | (val2 & 0x55);
    unsigned int ecx = ((val2 >> 1) & 0x55) | (val1 & 0xAA);
    int i = 0;

    if (start_index <= 0) {
        if (eax & 3) {
            dest[i++] = lookup[eax & 3];
            if (count == 1) return;
        }
    }
    if (start_index <= 1) {
        if (ecx & 3) {
            dest[i++] = lookup[ecx & 3];
            if (count == 1) return;
        }
    }
    if (start_index <= 2) {
        if (eax & 0xC) {
            dest[i++] = lookup[(eax >> 2) & 3];
            if (count == 1) return;
        }
    }
    if (start_index <= 3) {
        if (ecx & 0xC) {
            dest[i++] = lookup[(ecx >> 2) & 3];
            if (count == 1) return;
        }
    }
    if (start_index <= 4) {
        if (eax & 0x30) {
            dest[i++] = lookup[(eax >> 4) & 3];
            if (count == 1) return;
        }
    }
    if (start_index <= 5) {
        if (ecx & 0x30) {
            dest[i++] = lookup[(ecx >> 4) & 3];
            if (count == 1) return;
        }
    }

    if (start_index <= 6 && (eax & 0xFF) > 0x3F) {
        dest[i++] = lookup[(eax >> 6) & 0x3F];
        if (count == 1) return;
    }

    if (start_index <= 7 && (ecx & 0xFF) > 0x3F) {
        dest[i++] = lookup[(ecx >> 6) & 0x3F];
    }
}
