#include <stdint.h>

void append_node(int *head, int *tail, int node_index, int *next_array) {
    if (*head == -1) {
        *head = node_index;
        *tail = node_index;
    } else {
        int current_tail = *tail;
        next_array[current_tail] = node_index;
        *tail = node_index;
    }
    next_array[*tail] = -1;
}
