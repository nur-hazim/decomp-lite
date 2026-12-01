#include <stdint.h>

typedef struct {
    uint64_t value;
    uint64_t metadata;
} DataPacket;

int copy_and_flip_msb(DataPacket *dst, const DataPacket *src) {
    dst->value = src->value ^ (1ULL << 63);
    dst->metadata = src->metadata;
    return 1;
}
