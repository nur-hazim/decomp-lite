#include <string.h>

int move_to_front(int *array, int size, int value) {
    if (size <= 0) {
        return -1;
    }

    int i = 0;
    while (i < size) {
        if (array[i] == value) {
            break;
        }
        i++;
    }

    if (i == size) {
        return -1;
    }

    if (i > 0) {
        memmove(&array[1], &array[0], i * sizeof(int));
    }

    array[0] = value;
    return 0;
}
