#include <stdint.h>

int set_indexed_value(int *data, int value, int *index_ptr) {
    if (*index_ptr <= 19) {
        int index = *(index_ptr + 1);
        data[index - 1] = value;
        return 1;
    }
    return 0;
}
