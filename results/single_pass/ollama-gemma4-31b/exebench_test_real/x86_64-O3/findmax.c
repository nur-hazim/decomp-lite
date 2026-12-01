#include <string.h>

void find_max_indices(int *input, int *flags) {
    int max = input[0];

    if (input[1] > max) {
        memset(flags, 0, 16);
        flags[1] = 1;
        max = input[1];
    } else if (input[1] == max) {
        flags[1] = 1;
    }

    if (input[2] > max) {
        memset(flags, 0, 16);
        flags[2] = 1;
        max = input[2];
    } else if (input[2] == max) {
        flags[2] = 1;
    }

    if (input[3] > max) {
        memset(flags, 0, 16);
        flags[3] = 1;
        max = input[3];
    } else if (input[3] == max) {
        flags[3] = 1;
    }
}
