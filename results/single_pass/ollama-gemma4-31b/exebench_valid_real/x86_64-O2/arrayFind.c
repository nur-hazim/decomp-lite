#include <string.h>

int promote_value(int value, int *array, int length) {
    if (length <= 0) {
        return -1;
    }

    for (int i = 0; i < length; i++) {
        if (array[i] == value) {
            if (i > 0) {
                memmove(&array[1], array, i * sizeof(int));
            }
            array[0] = value;
            return 0;
        }
    }

    return -1;
}
