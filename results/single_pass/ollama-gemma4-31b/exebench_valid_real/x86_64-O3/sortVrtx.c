#include <stdint.h>

typedef struct {
    int32_t values[3];
} IntArray;

void sort_min_max(IntArray *arr) {
    while (1) {
        int32_t a = arr->values[0];
        int32_t b = arr->values[1];
        int32_t c = arr->values[2];

        if (a > b) {
            arr->values[0] = b;
            arr->values[1] = a;
            if (a > c) {
                arr->values[1] = c;
                arr->values[2] = a;
                continue;
            }
        } else if (b < c) {
            arr->values[1] = c;
            arr->values[2] = b;
            continue;
        }
        break;
    }
}
