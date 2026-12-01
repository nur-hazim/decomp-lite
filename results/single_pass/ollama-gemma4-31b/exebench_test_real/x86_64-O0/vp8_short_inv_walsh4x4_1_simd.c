#include <stddef.h>

void initialize_slot_counts(unsigned short *input, void *output) {
    int count = (*input + 3) / 8;
    for (int i = 0; i <= 15; i++) {
        unsigned short *ptr = (unsigned short *)((char *)output + (i * 32));
        *ptr = (unsigned short)count;
    }
}
