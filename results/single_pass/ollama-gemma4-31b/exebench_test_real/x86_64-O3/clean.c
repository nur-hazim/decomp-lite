#include <string.h>

void clear_buffer(void *ptr, int count) {
    if (count > 0) {
        memset(ptr, 0, (size_t)count * 8);
    }
}
