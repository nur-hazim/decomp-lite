#include <stddef.h>

void find_next_nonzero(int *array, int limit, int *index_ptr) {
    int index = *index_ptr;

    if (index > limit) {
        return;
    }

    while (index <= limit) {
        if (array[index] != 0) {
            *index_ptr = index;
            return;
        }
        index++;
    }
}
