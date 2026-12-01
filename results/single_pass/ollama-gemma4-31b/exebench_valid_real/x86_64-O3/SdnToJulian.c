#include <stdint.h>

void calculate_values(int64_t input, int *out1, int *out2, int *out3) {
    if (input <= 0) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    uint64_t input_u = (uint64_t)input;
    if (input_u + 0x2000000000000000ULL < 0x3fffffffffff82adULL) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    int64_t val_transformed = input * 4 + 0x1f54b;
    unsigned __int128 prod1 = (unsigned __int128)val_transformed * 0xb36d8397914268c9ULL;
    uint64_t high1 = (uint64_t)(prod1 >> 64);

    if ((high1 >> 10) > 0x7fffffffULL) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    uint64_t high1_shifted = high1 >> 10;
    int64_t rax_val = (int64_t)(high1_shifted * 0x5b5);
    int32_t r11d = (int32_t)high1_shifted;

    int64_t rcx_val = val_transformed - rax_val;
    int32_t temp_ebx = (int32_t)((rcx_val >> 2) * 5 + 2);

    unsigned __int128 prod2 = (unsigned __int128)temp_ebx * 0x358ae0358ae0358bULL;
    uint64_t rsi_val = (uint64_t)(prod2 >> 64) >> 5;

    int64_t rax_final = (int64_t)(rsi_val * 153);
    int64_t rcx_final = (int64_t)temp_ebx - rax_final;

    unsigned __int128 prod3 = (unsigned __int128)rcx_final * 0xcccccccccccccccdULL;
    int32_t eax_out = (int32_t)((prod3 >> 64) >> 2) + 1;

    int32_t edx_out;
    int32_t current_r11d = r11d;

    if (temp_ebx > 0x5f9) {
        current_r11d = r11d + 1;
        edx_out = (int32_t)rsi_val - 9;
    } else {
        edx_out = (int32_t)rsi_val + 3;
    }

    int32_t ecx_out = current_r11d - 0x12c0;
    if (ecx_out <= 0) {
        ecx_out = current_r11d - 0x12c1;
    }

    *out1 = ecx_out;
    *out2 = edx_out;
    *out3 = eax_out;
}
