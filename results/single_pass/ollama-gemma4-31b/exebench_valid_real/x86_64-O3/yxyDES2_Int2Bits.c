#include <stdint.h>

extern uint32_t mask;

void process_value(int input, uint32_t *output) {
    uint32_t result = (uint8_t)input;
    result = (result << 8) | ((uint8_t)(input >> 1));
    result = (result << 8) | ((uint8_t)(input >> 2));
    result = (result << 8) | ((uint8_t)(input >> 3));

    *output = result & mask;
}
