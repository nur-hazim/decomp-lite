#include <stddef.h>

void update_list(int *head, int *tail, int value, int *next_array) {
    if (*head != -1) {
        int old_tail = *tail;
        next_array[old_tail] = value;
        *tail = value;
    } else {
        *head = value;
        *tail = value;
    }
    next_array[value] = -1;
}
