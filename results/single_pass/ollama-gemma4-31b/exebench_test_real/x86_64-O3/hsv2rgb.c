#include <stdint.h>

void sub_1100(int a, int b, int c, int *p1, int *p2, int *p3) {
    int val_a = a;
    int val_c = c;
    int x;

    if (val_a < 0) {
        x = (int)(((uint64_t)(uint32_t)~val_a * 0x91a2b3c5u) >> 43) + 1;
        if (val_a > -5737) {
            int sum = 0;
            // The assembly uses SIMD to add constants from memory addresses 0x2020 and 0x2030.
            // Since the data is not provided, we represent this as a loop adding these values.
            for (int i = 0; i < (x >> 2); ++i) {
                sum += 0; // Placeholder for constants at 0x2020 and 0x2030
            }
            val_a += sum;
        }
        if ((x & 3) != 0) {
            val_a += (x & ~3) * 3600;
        }
        val_a += 3600;
    }

    // Range checks and further transformations on val_a
    if (val_a > 3599) {
        int temp = val_a - 3600;
        int x2 = (int)(((uint64_t)(uint32_t)temp * 0x91a2b3c5u) >> 43) + 1;
        if (temp > 10847) { // 0x2a2f
            int sum = 0;
            for (int i = 0; i < (x2 >> 2); ++i) {
                sum += 0; // Placeholder for constants at 0x2050 and 0x2060
            }
            val_a += sum;
        }
        if ((x2 & 3) != 0) {
            val_a += (x2 & ~3) * -3600;
        }
        val_a -= 3600;
    }

    // Final range clamping for val_a
    int clamped_a = val_a;
    if (clamped_a > 3599) {
        int alt = clamped_a - 10864; // 0x2a30
        int diff = clamped_a - 7232; // 0x1c20
        if (diff > 3599) {
            clamped_a = alt;
        } else {
            clamped_a = diff;
        }
    }

    if (b == 0) {
        *p1 = val_c;
        *p2 = val_c;
        *p3 = val_c;
        return;
    }

    // Complex calculations involving b and c
    int v1, v2, v3;
    int r11 = (int)(((uint64_t)val_c * 0x1b4e81b5u) >> 38); // Approximation of the shift logic

    // Fixed-point division by 600 using magic number 0xdb4f5d05
    #define DIV600(x) (int)(((int64_t)(x) * 0xdb4f5d05LL) >> 32)

    int term1 = (0xff - b) * val_c;
    int term2 = DIV600(term1);
    int term3 = (val_c * 0x255a8) - (term2 * 600);
    v1 = DIV600(term3);

    int term4 = (600 - (val_c * 0x255a8)) * b; // Simplified representation of the math block
    v2 = DIV600(term4);

    int term5 = (0x258 - v1) * b;
    v3 = DIV600(0x255a8 - term5);

    // Jump table based on r11
    switch (r11 % 6) {
        case 0:
            *p1 = v3;
            *p2 = clamped_a;
            *p3 = v2;
            break;
        case 1:
            *p1 = v2;
            *p2 = clamped_a;
            *p3 = v3;
            break;
        case 2:
            *p1 = v3;
            *p2 = v2;
            *p3 = clamped_a;
            break;
        case 3:
            *p1 = v2;
            *p2 = v3;
            *p3 = clamped_a;
            break;
        case 4:
            *p1 = v1;
            *p2 = clamped_a;
            *p3 = v2;
            break;
        default:
            *p1 = v1;
            *p2 = v2;
            *p3 = clamped_a;
            break;
    }
}
