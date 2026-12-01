#include <stdint.h>

void calculate_values(int angle, int factor, int base_value, int *out1, int *out2, int *out3) {
    // Normalize angle to [0, 3599]
    while (angle < 0) {
        angle += 3600;
    }
    while (angle >= 3600) {
        angle -= 3600;
    }

    int offset = angle % 600;
    
    // Calculate intermediate results using fixed-point approximations
    int res1 = ((255 - factor) * base_value) / 128;
    int res2 = ((152712 - offset * factor) * base_value) / 131072;
    int res3 = ((152712 - (600 - offset) * factor) * base_value) / 131072;

    if (factor == 0) {
        *out1 = base_value;
        *out2 = base_value;
        *out3 = base_value;
    } else {
        int segment = angle / 600;
        if (segment > 5) {
            return;
        }

        switch (segment) {
            case 0:
                *out1 = base_value;
                *out2 = res3;
                *out3 = res1;
                break;
            case 1:
                *out1 = res2;
                *out2 = base_value;
                *out3 = res1;
                break;
            case 2:
                *out1 = res1;
                *out2 = base_value;
                *out3 = res3;
                break;
            case 3:
                *out1 = res1;
                *out2 = res2;
                *out3 = base_value;
                break;
            case 4:
                *out1 = res3;
                *out2 = res1;
                *out3 = base_value;
                break;
            case 5:
                *out1 = base_value;
                *out2 = res1;
                *out3 = res2;
                break;
        }
    }
}
