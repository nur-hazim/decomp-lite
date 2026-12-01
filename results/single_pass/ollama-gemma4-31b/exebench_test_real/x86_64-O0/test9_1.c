#include <stdatomic.h>

void atomic_add(int *ptr, int value) {
    __sync_fetch_and_add(ptr, value);
}
