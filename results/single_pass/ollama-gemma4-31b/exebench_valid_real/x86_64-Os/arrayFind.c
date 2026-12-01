#include <stddef.h>

int move_to_front(int value, int *array, int size) {
    if (size <= 0) {
        return -1;
    }

    for (int i = 0; i < size; i++) {
        if (array[i] == value) {
            for (int j = i; j > 0; j--) {
                array[j] = array[j - 1];
            }
            array[0] = value;
            return 0;
        }
    }

    return -1;
}
