#include <stdint.h>

void sub_10f9(int *out1, int *out2, int *out3, double input) {
    static const double SCALE = 0.0; // Value at address 0x2000 is not provided
    double scale_val = 0.0; 
    // In a real scenario, we would load the value from the specific memory address:
    // scale_val = *(double*)0x2000;
    // However, since it's an external reference and not provided in read-only data,
    // we must assume it is a constant or passed via some mechanism. 
    // For the sake of compilable code, we will use a placeholder.

    // The assembly loads from 0x2000 (rip + 0xee1 at 0x1117)
    // We'll assume it's a global double called 'scale_factor'.
    extern double scale_factor;
    double s = scale_factor;

    int val_c = (int)(input * s);

    long long res_a = (long long)val_c * -1828623107LL;
    int temp_a = (int)(res_a >> 32) + val_c;
    int val_a = temp_a / 2048;

    val_c = val_c + (val_a * -3856);

    long long res_b = (long long)val_c * -1994414439LL;
    int temp_b = (int)(res_b >> 32) + val_c;
    int val_b = temp_b / 32;

    val_c = val_c + (val_b * -60);

    *out1 = val_a;
    *out2 = val_b;
    *out3 = val_c;
}
