#include <stdint.h>

void append_node(int *head, int *tail, int value, int *next_array) {
    if (*head != -1) {
        next_array[*tail] = value;
        *tail = value;
    } else {
        *head = value;
        *tail = value;
    }
    next_array[value] = -1;
}
