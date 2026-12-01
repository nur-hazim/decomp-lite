#include <stddef.h>

int reserve_slot(void *unused, int *slots) {
    int count = 0;
    while (count < 1024) {
        if (*slots == 0) {
            *slots = 1;
            return count;
        }
        count++;
        slots++;
    }
    return -1;
}
