#include <stdint.h>

void atomic_add(int32_t *ptr, int32_t val) {
    __sync_fetch_and_add(ptr, val);
}
