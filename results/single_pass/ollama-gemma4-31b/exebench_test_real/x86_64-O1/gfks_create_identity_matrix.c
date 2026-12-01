#include <string.h>

extern float g_constant_value;

void initialize_buffer(float *buffer) {
    int *ptr = (int *)buffer;
    for (int i = 0; i < 16; i++) {
        ptr[i] = 0;
    }

    float val = g_constant_value;
    buffer[0] = val;
    buffer[5] = val;  // Offset 20 bytes (5 * 4)
    buffer[10] = val; // Offset 40 bytes (10 * 4)
    buffer[15] = val; // Offset 60 bytes (15 * 4)
}
