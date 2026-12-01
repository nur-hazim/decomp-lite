#include <string.h>
#include <stddef.h>

void clear_buffer(void *ptr, size_t count) {
    if (count > 0) {
        memset(ptr, 0, count * 8);
    }
}
