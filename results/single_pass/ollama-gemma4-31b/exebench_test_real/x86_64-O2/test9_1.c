#include <stdatomic.h>

void atomic_add(int *ptr, int val) {
    __sync_fetch_and_add(ptr, val);
}
