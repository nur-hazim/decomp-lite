#include <string.h>

void rotate_right(int *data) {
    int last_element = data[15];
    memmove(data + 1, data, 60);
    data[0] = last_element;
}
