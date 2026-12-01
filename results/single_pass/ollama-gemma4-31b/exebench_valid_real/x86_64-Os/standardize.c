#include <stdint.h>

void copy_with_defaults(int n, int64_t *dest1, int64_t *dest2, int64_t *dest3, int64_t *src1, int64_t *src2, int64_t *src3) {
    for (int i = 0; i < 3; i++) {
        if (i < n) {
            dest1[i] = src1[i];
            dest2[i] = src2[i];
            dest3[i] = src3[i];
        } else {
            dest1[i] = 0;
            dest2[i] = 1;
            dest3[i] = 1;
        }
    }
}
