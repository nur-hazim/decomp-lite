#include <stdint.h>

typedef struct {
    int64_t value;
    int64_t extra;
} Data;

int copy_and_mask(Data *dest, const Data *src) {
    dest->value = src->value & 0x7fffffffffffffffLL;
    dest->extra = src->extra;
    return 1;
}
