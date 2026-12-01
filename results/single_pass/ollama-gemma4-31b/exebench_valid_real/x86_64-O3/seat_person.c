#include <stddef.h>
#include <stdint.h>

int find_and_set_first_zero(int32_t *data) {
    uintptr_t start_addr = (uintptr_t)data;
    uintptr_t end_addr = start_addr + 0x180;
    int32_t *current = data;

    while ((uintptr_t)current != end_addr) {
        if (current[0] == 0) {
            current[0] = 1;
            return 1;
        } else if (current[1] == 0) {
            current[1] = 1;
            return 1;
        } else if (current[2] == 0) {
            current[2] = 1;
            return 1;
        } else if (current[3] == 0) {
            current[3] = 1;
            return 1;
        } else if (current[4] == 0) {
            current[4] = 1;
            return 1;
        } else if (current[5] == 0) {
            current[5] = 1;
            return 1;
        }
        current += 6;
    }

    return 0;
}
