#include <stddef.h>

void find_first_nonzero(int *array, int limit, int *index) {
    int i = *index;
    while (i <= limit) {
        if (array[i] != 0) {
            *index = i;
            return;
        }
        i++;
    }
}
