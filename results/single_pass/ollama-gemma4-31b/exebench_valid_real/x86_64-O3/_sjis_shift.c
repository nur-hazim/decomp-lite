#include <stdint.h>

void sub_1160(int *p_rdi, int *p_rsi) {
    unsigned char val_rdi = (unsigned char)(*p_rdi);
    unsigned char val_rsi = (unsigned char)(*p_rsi);

    int r9 = (val_rsi <= 0x9e) ? 1 : 0;
    int edx = (val_rdi < 0xa0) ? 0x70 : 0xb0;

    int ecx = 0x7e;
    if (val_rsi <= 0x9e) {
        ecx = ((signed char)val_rsi < 0) ? 32 : 31;
    }

    int res_rdi = 2 * ((int)val_rdi - edx) - r9;

    *p_rdi = res_rdi;
    *p_rsi -= ecx;
}
