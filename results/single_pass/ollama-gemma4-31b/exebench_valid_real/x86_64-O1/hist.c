#include <stdint.h>

void calculate_bit_distribution(int *counts, const int *data, int shift) {
    for (int i = 0; i < 512; ++i) {
        const int *block = &data[i * 4];
        for (int j = 0; j < 4; ++j) {
            int val = block[j];
            int bucket = (val >> shift) & 3;
            int index = (bucket << 9) + i + 1;
            counts[index]++;
        }
    }
}
