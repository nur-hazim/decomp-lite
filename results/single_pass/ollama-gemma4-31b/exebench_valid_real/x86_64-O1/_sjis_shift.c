#include <stdint.h>

void update_values(int *a, int *b) {
    unsigned char val_a = (unsigned char)(*a);
    unsigned char val_b = (unsigned char)(*b);

    int is_b_le_158 = (val_b <= 0x9e) ? 1 : 0;
    int offset_a = (val_a < 0xa0) ? 112 : 176;

    int dec_b;
    if (val_b > 0x9e) {
        dec_b = 126;
    } else {
        dec_b = ((signed char)val_b < 0) ? 32 : 31;
    }

    *a = 2 * ((int)val_a - offset_a) - is_b_le_158;
    *b -= dec_b;
}
