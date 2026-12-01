#include <stddef.h>

void update_counters(int *count1, int *count2) {
    (*count1)++;
    (*count2)++;
    if (*count1 == 5) {
        *count1 = 0;
    } else if (*count2 == 5) {
        *count2 = 0;
    }
}
