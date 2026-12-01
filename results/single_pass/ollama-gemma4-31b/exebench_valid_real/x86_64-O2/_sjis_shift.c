#include <stdint.h>

void update_values(int *ptr_a, int *ptr_b) {
    unsigned char a = (unsigned char)*ptr_a;
    unsigned char b = (unsigned char)*ptr_b;

    int b_le_9e = (b <= 0x9e);
    int offset = (a < 0xa0) ? 0x70 : 0xb0;

    int dec_b;
    if (b <= 0x9e) {
        dec_b = ((signed char)b < 0 ? 1 : 0) + 31;
    } else {
        dec_b = 126;
    }

    int res_a = 2 * ((int)a - offset) - b_le_9e;

    *ptr_a = res_a;
    *ptr_b = *ptr_b - dec_b;
}
