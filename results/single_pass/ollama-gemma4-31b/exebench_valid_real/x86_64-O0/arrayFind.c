#include <stddef.h>

int move_to_front(int target, int *array, int size) {
    for (int i = 0; i < size; i++) {
        if (array[i] == target) {
            for (int j = 0; j < i; j++) {
                array[i - j] = array[i - j - 1];
            }
            array[0] = target;
            return 0;
        }
    }
    return -1;
}
