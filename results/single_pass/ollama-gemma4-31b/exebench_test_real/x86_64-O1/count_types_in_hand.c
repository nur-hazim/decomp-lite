#include <stddef.h>

struct Element {
    int unused;
    int value;
};

void count_unique_elements(struct Element *elements, int *unique_count) {
    *unique_count = 0;
    for (int i = 0; i < 5; ++i) {
        if (i == 0) {
            (*unique_count)++;
        } else {
            int current_value = elements[i].value;
            int j = 0;
            while (j < i) {
                if (elements[j].value == current_value) {
                    break;
                }
                j++;
            }
            if (j == i) {
                (*unique_count)++;
            }
        }
    }
}
