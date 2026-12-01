#include <stdint.h>

void sub_10f9(int a, int b, int c, int *out1, int *out2, int *out3) {
    int val_a = a % 3600;
    if (val_a < 0) {
        val_a += 3600;
    }

    if (b == 0) {
        *out1 = c;
        *out2 = c;
        *out3 = c;
        return;
    }

    int q600 = val_a / 600;
    int r600 = val_a % 600;

    // res1 calculation: ((255 - b) * c + 1) / 128
    long long temp1 = (long long)(255 - b) * c;
    int res1 = (int)((temp1 + 1) >> 7);

    // res2 calculation: (152520 - q600 * b) * c / 131072
    long long temp2 = (long long)(152520 - (q600 * b)) * c;
    int res2 = (int)(temp2 >> 17);

    // res3 calculation: (152520 - (600 - q600) * b) * c / 131072
    long long temp3 = (long long)(152520 - ((600 - q600) * b)) * c;
    int res3 = (int)(temp3 >> 17);

    int index = c - val_a;
    if (index < 0 || index > 5) {
        return;
    }

    switch (index) {
        case 0:
            *out1 = c;
            *out2 = b;
            *out3 = val_a;
            break;
        case 1:
            *out1 = res1;
            *out2 = c;
            *out3 = val_a;
            break;
        case 2:
            *out1 = val_a;
            *out2 = c;
            *out3 = b;
            break;
        case 3:
            *out1 = val_a;
            *out2 = res2;
            *out3 = c;
            break;
        case 4:
            *out1 = b;
            *out2 = val_a;
            *out3 = c;
            break;
        case 5:
            *out1 = c;
            *out2 = val_a;
            *out3 = res3;
            break;
    }
}
