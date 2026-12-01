#include <stdint.h>

typedef struct {
    uint64_t value;
    uint64_t metadata;
} DataPacket;

int process_packet(DataPacket *dest, const DataPacket *src) {
    dest->value = src->value ^ 0x8000000000000000ULL;
    dest->metadata = src->metadata;
    return 1;
}
