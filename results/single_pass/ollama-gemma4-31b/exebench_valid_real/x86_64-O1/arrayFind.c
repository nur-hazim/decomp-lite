#include <stddef.h>

int move_value_to_front(int value, int *array, int size) {
    if (size <= 0) {
        return -1;
    }

    int i = 0;
    while (i < size) {
        if (array[i] == value) {
            if (i > 0) {
                for (int j = i; j > 0; j--) {
                    array[j] = array[j - 1];
                }
            }
            array[0] = value;
            return 0;
        }
        i++;
    }

    return -1;
}
