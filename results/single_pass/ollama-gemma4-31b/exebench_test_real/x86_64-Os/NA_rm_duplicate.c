#include <stddef.h>

void remove_duplicates(long long *array, size_t n) {
    size_t last = n - 1;
    size_t i = 1;
    while (i <= last) {
        size_t j = 0;
        int found = 0;
        while (j < i) {
            if (array[j] == array[i]) {
                found = 1;
                break;
            }
            j++;
        }

        if (found) {
            array[i] = array[last];
            last--;
        } else {
            i++;
        }
    }
}
