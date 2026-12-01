#include <stdint.h>

struct Data {
    int64_t value;
    int64_t extra;
};

int copy_and_mask(struct Data *dest, const struct Data *src) {
    dest->value = src->value & 0x7FFFFFFFFFFFFFFFL;
    dest->extra = src->extra;
    return 1;
}
