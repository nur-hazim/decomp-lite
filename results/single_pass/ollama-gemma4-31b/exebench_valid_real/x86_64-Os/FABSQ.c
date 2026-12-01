#include <stdint.h>

struct Data {
    int64_t value;
    int64_t metadata;
};

int copy_and_mask(struct Data *dest, const struct Data *src) {
    dest->value = src->value & 0x7fffffffffffffffLL;
    dest->metadata = src->metadata;
    return 1;
}
