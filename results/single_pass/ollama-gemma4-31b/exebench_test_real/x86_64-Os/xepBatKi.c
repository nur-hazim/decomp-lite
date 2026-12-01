#include <stddef.h>

void selection_sort(int *array, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i; j < n; j++) {
            if (array[j] < array[i]) {
                int temp = array[i];
                array[i] = array[j];
                array[j] = temp;
            }
        }
    }
}
