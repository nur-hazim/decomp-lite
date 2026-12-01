#include <stddef.h>

extern float g_default_value;

typedef struct {
    float f1;
    char pad1[16];
    float f2;
    char pad2[16];
    float f3;
    char pad3[16];
    float f4;
} DataState;

void init_data_state(DataState *state) {
    float val = g_default_value;

    /* Zero out the padding between the float values */
    /* The assembly uses movups to zero bytes from offset 4 up to 63 */
    unsigned char *ptr = (unsigned char *)state;
    for (int i = 4; i < 64; i += 16) {
        *(unsigned long long *)(ptr + i) = 0;
        *(unsigned long long *)(ptr + i + 8) = 0;
    }

    /* Set the float values at offsets 0, 20, 40, and 60 */
    state->f1 = val;
    state->f2 = val;
    state->f3 = val;
    state->f4 = val;
}
