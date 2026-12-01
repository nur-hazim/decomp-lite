#include <stdint.h>

void sub_10f9(int64_t val, int *out1, int *out2, int *out3) {
    if (val - 1 < 0x1fffffffffff82d1LL) {
        *out1 = 0;
        *out2 = 0;
        *out3 = 0;
        return;
    }

    int64_t rsi_val = (val * 4) + 0x1f4b3;
    int64_t temp1 = (rsi_val * 0x396b06bcc8f862edLL) >> 15;
    if (rsi_val < 0) {
        temp1++;
    }

    int64_t temp2 = temp1 * 0x23ab1LL;
    int64_t rsi_res = rsi_val - temp2;
    if (rsi_res < 0) {
        rsi_res += 3;
    }
    rsi_res |= 3;

    int64_t ecx_val = temp1 * 0x64LL;
    int64_t temp3 = ((rsi_res * 0xb36d8397914268c9LL) + rsi_res) >> 10;
    if (rsi_res < 0) {
        temp3++;
    }
    ecx_val += temp3;

    int64_t temp4 = temp3 * 0x5b5LL;
    int64_t rsi_res2 = rsi_res - temp4;
    int64_t temp5 = (rsi_res2 < 0) ? (rsi_res2 + 3) : rsi_res2;
    int64_t temp6 = ((temp5 >> 2) * 5) + 2;

    int64_t temp7 = (temp6 * 0x358ae0358ae0358bLL) >> 5;
    if (temp6 < 0) {
        temp7++;
    }

    int64_t temp8 = temp7 * 153;
    int64_t temp9 = temp6 - temp8;

    int64_t temp10 = (temp9 * 0x6666666666666667LL) >> 1;
    if (temp9 < 0) {
        temp10++;
    }
    int final_out3 = (int)(temp10 + 1);

    int final_out2;
    int64_t final_ecx = ecx_val;
    if (temp7 > 9) {
        final_out2 = (int)(temp7 - 9);
        final_ecx++;
    } else {
        final_out2 = (int)(temp7 + 3);
    }

    int64_t eax_val = final_ecx - 0x12c0;
    int64_t new_ecx = final_ecx - 0x12c1;
    int final_out1 = (eax_val <= 0) ? (int)new_ecx : (int)eax_val;

    *out1 = final_out1;
    *out2 = final_out2;
    *out3 = final_out3;
}
