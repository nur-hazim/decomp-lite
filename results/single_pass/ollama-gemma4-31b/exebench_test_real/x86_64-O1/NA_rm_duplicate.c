#include <stddef.h>

size_t find_and_replace_duplicate(long *array, size_t size) {
    size_t rdx = 1;
    size_t s = size - 1;

    if (s == 0 && size != 0) {
        return rdx;
    }

    while (rdx <= s) {
        size_t rax = 0;
        int found = 0;
        while (rax < rdx) {
            if (array[rax] == array[rdx]) {
                found = 1;
                break;
            }
            rax++;
        }

        if (found) {
            while (s >= rdx) {
                array[rdx] = array[s];
                s--;
            }
            return rdx;
        } else {
            rdx++;
        }
    }

    return rdx;
}
