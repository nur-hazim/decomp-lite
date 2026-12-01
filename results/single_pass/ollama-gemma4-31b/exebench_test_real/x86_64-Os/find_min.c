#include <stddef.h>

void find_first_nonzero(int *array, int limit, int *index_ptr) {
    int index = (signed char)*index_ptr;
    while (index >= limit) {
        if (array[index] != 0) {
            *index_ptr = index;
            return;
        }
        index++;
    }
}
