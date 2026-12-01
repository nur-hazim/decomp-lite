#include <stddef.h>

struct Item {
    int padding;
    int value;
};

void count_unique_elements(struct Item *items, int *count) {
    *count = 0;
    for (int i = 0; i < 5; i++) {
        int j = 0;
        while (j < i) {
            if (items[j].value == items[i].value) {
                break;
            }
            j++;
        }
        if (j == i) {
            (*count)++;
        }
    }
}
