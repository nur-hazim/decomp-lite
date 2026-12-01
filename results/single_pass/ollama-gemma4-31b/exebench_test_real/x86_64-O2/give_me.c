#include <stddef.h>

int find_and_occupy_slot(void *unused, int *slots) {
    for (int i = 0; i < 1024; i++) {
        if (slots[i] == 0) {
            slots[i] = 1;
            return i;
        }
    }
    return -1;
}
