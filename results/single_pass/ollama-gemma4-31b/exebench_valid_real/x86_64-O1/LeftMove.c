#include <stdint.h>

struct ArrayContainer {
    int32_t values[16];
};

void rotate_right(struct ArrayContainer *container) {
    int32_t last_val = container->values[15];
    for (int i = 14; i >= 0; i--) {
        container->values[i + 1] = container->values[i];
    }
    container->values[0] = last_val;
}
