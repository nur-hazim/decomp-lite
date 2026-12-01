#include <stdint.h>

struct Data {
    int64_t value;
    int64_t metadata;
};

int copy_masked_data(struct Data *dest, const struct Data *src) {
    dest->value = src->value & 0x7FFFFFFFFFFFFFFFL;
    dest->metadata = src->metadata;
    return 1;
}
