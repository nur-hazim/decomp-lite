#include <stdint.h>

static const double CONSTANT_A = 0.0; // Value recovered from 0xeeb(%rip)
static const uint64_t CONSTANT_B = 0;  // Value recovered from 0xed8(%rip)

void transform_coordinates(void *context, double *input, double *output) {
    double temp_val = CONSTANT_A;
    
    output[0] = input[1];

    union {
        double d;
        uint64_t u;
    } conversion;

    conversion.d = temp_val;
    conversion.u ^= CONSTANT_B;

    double factor = conversion.d * temp_val;
    output[1] = input[0] * factor;
}
