#include <stddef.h>

int set_first_zero(int *buffer) {
    int *end = (int *)((char *)buffer + 0x180);
    while (buffer < end) {
        for (int i = 0; i < 6; i++) {
            if (buffer[i] == 0) {
                buffer[i] = 1;
                return 1;
            }
        }
        buffer += 6;
    }
    return 0;
}
