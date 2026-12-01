#include <stdint.h>

void sub_1100(int64_t x, int *out1, int *out2, int *out3) {
    if (x <= 0) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    uint64_t x_unsigned = (uint64_t)x;
    if ((x_unsigned + 0x2000000000000000ULL) < 0x3fffffffffff82adULL) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    uint64_t temp_rcx = (uint64_t)(x * 4 + 0x1f54b);
    unsigned __int128 res1 = (unsigned __int128)0xb36d8397914268c9ULL * temp_rcx;
    uint64_t res1_hi = (uint64_t)(res1 >> 64);

    if (((0x80000000ULL + (res1_hi >> 10)) >> 32) != 0) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    int val_rdi = (int)(res1_hi >> 10);
    int64_t val_rax = (int64_t)val_rdi * 1461;
    int64_t val_rcx = (int64_t)temp_rcx - val_rax;

    int32_t val_ebx = (int32_t)((val_rcx >> 2) * 5 + 2);
    unsigned __int128 res2 = (unsigned __int128)0x358ae0358ae0358bULL * (uint64_t)val_ebx;
    uint64_t res2_hi = (uint64_t)(res2 >> 64);

    int val_rsi = (int)(res2_hi >> 5);
    int64_t val_rax2 = (int64_t)val_rsi * 153;
    int64_t val_rcx2 = (int64_t)val_ebx - val_rax2;

    unsigned __int128 res3 = (unsigned __int128)0xcccccccccccccccdULL * (uint64_t)val_rcx2;
    uint64_t res3_hi = (uint64_t)(res3 >> 64);

    int out_eax = (int)(res3_hi >> 2) + 1;
    int out_edx = val_rsi + 3;
    int r11d = val_rdi;

    if (val_ebx > 1529) {
        r11d = val_rdi + 1;
        out_edx = val_rsi - 9;
    }

    int out_ecx = r11d - 0x12c0;
    if (out_ecx <= 0) {
        out_ecx = r11d - 0x12c1;
    }

    *out1 = out_ecx;
    *out2 = out_edx;
    *out3 = out_eax;
}
