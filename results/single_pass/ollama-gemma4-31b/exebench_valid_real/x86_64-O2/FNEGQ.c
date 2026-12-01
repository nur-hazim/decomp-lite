#include <stdint.h>

typedef struct {
    uint64_t field1;
    uint64_t field2;
} DataPair;

int transform_data(DataPair *dest, const DataPair *src) {
    dest->field1 = src->field1 ^ 0x8000000000000000ULL;
    dest->field2 = src->field2;
    return 1;
}
