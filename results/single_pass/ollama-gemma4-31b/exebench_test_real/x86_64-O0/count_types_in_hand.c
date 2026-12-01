#include <stddef.h>

struct Element {
    int field1;
    int value;
};

void count_unique_values(struct Element *elements, int *unique_count) {
    *unique_count = 0;
    for (int i = 0; i <= 4; i++) {
        int j;
        for (j = 0; j < i; j++) {
            if (elements[i].value == elements[j].value) {
                break;
            }
        }
        if (j == i) {
            (*unique_count)++;
        }
    }
}
