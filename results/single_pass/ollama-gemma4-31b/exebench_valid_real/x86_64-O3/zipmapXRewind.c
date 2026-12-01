#include <stddef.h>

void* increment_ptr(void* ptr) {
    return (char*)ptr + 1;
}
