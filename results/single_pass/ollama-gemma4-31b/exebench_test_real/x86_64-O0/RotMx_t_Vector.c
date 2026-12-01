#include <stddef.h>

void compute_weighted_sums(int *res, int *src1, int *src2, int n) {
    for (int i = 0; i < 3; i++) {
        int *p2_temp = src2;
        int sum = 0;

        sum += (*src1++) * (*p2_temp++);
        sum += (*src1++) * (*p2_temp++);
        sum += (*src1++) * (*p2_temp);

        if (n > 0) {
            sum %= n;
            if (sum < 0) {
                sum += n;
            }
        }
        res[i] = sum;
    }
}
