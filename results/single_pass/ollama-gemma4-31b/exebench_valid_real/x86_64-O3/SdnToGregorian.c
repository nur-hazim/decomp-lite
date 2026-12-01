#include <stdint.h>

void calculate_coordinates(int64_t input_val, int *out_x, int *out_y, int *out_z) {
    if ((uint64_t)(input_val - 1) > 0x1fffffffffff82d1ULL) {
        *out_x = 0;
        *out_y = 0;
        *out_z = 0;
        return;
    }

    int64_t rsi = 4 * input_val + 0x1f4b3;
    uint64_t c2 = 0x396b06bcc8f862edULL;
    unsigned __int128 prod1 = (unsigned __int128)c2 * rsi;
    int64_t temp_rdx1 = (int64_t)(prod1 >> 64) >> 15;
    int64_t rax_res = (int64_t)(prod1 & 0xFFFFFFFFFFFFFFFFULL) + (temp_rdx1 * 0x23ab1);
    int ecx_val = (int)(temp_rdx1 * 100);
    rsi = rsi - rax_res;

    uint64_t c3 = 0xb36d8397914268c9ULL;
    unsigned __int128 prod2 = (unsigned __int128)c3 * (rsi | 3);
    int64_t temp_rdx2 = (int64_t)(prod2 >> 64) >> 10;
    ecx_val += (int)temp_rdx2;

    uint64_t c4 = 0x358ae0358ae0358bULL;
    int64_t temp_rdx3 = temp_rdx2 * 0x5b5;
    rsi = (rsi - temp_rdx3) >> 2;

    int r11 = 5 * (int)rsi + 2;
    unsigned __int128 prod3 = (unsigned __int128)c4 * r11;
    int64_t temp_rdx4 = (int64_t)(prod3 >> 64) >> 5;
    int64_t rax_final_val = temp_rdx4 * 153;
    int64_t rsi_final = rsi - rax_final_val;

    uint64_t c5 = 0xcccccccccccccccdULL;
    unsigned __int128 prod4 = (unsigned __int128)c5 * rsi_final;
    int eax_final = (int)((prod4 >> 64) >> 2) + 1;

    int edi_val = (int)temp_rdx4;
    if (r11 > 1529) {
        ecx_val++;
        edi_val -= 9;
    } else {
        edi_val += 3;
    }

    int res_x_high = ecx_val - 0x12c0;
    int res_x_low = ecx_val - 0x12c1;
    if (res_x_high <= 0) {
        *out_x = res_x_low;
    } else {
        *out_x = res_x_high;
    }

    *out_y = edi_val;
    *out_z = eax_final;
}
