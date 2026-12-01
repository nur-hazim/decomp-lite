#include <stdint.h>

void update_node_mapping(int *ptr1, int *ptr2, int value, int *table) {
    if (*ptr1 != -1) {
        int index = *ptr2;
        table[index] = value;
    } else {
        *ptr1 = value;
    }
    *ptr2 = value;
    table[value] = -1;
}
