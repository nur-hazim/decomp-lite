#include <stddef.h>

void find_first_nonzero(int *array, int limit, int *ptr_index) {
    int index = *ptr_index;
    if (index > limit) {
        return;
    }
    while (index <= limit) {
        if (array[index] != 0) {
            *ptr_index = index;
            return;
        }
        index++;
        if (index > limit) {
            break;
        }
    }
}
