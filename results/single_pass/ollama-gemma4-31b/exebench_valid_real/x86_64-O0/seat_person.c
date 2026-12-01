#include <stddef.h>

int find_and_fill_first_zero(int *data) {
    int found = 0;
    for (int i = 0; i <= 15 && found == 0; ++i) {
        for (int j = 0; j <= 5 && found == 0; ++j) {
            if (data[i * 6 + j] == 0) {
                data[i * 6 + j] = 1;
                found = 1;
            }
        }
    }
    return found;
}
