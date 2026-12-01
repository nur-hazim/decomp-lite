#include <stddef.h>

struct Element {
    int padding;
    int val;
};

void count_unique_elements(struct Element *arr, int *count) {
    *count = 0;
    for (int i = 0; i < 5; i++) {
        if (i == 0) {
            (*count)++;
            continue;
        }

        int is_unique = 1;
        for (int j = 0; j < i; j++) {
            if (arr[j].val == arr[i].val) {
                is_unique = 0;
                break;
            }
        }

        if (is_unique) {
            (*count)++;
        }
    }
}
