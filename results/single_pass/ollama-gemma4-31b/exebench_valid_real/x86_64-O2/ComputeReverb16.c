#include <stdint.h>

void process_signals(int16_t *input, int16_t *output, int64_t length, int64_t factor) {
    if (length <= 0) {
        return;
    }

    int64_t accumulator = length;
    int64_t magic = 0xa3d70a3d70a3d70bLL;
    int64_t end_ptr = (int64_t)input + (length * 2);

    while ((int64_t)input != end_ptr) {
        int16_t val1 = *input;
        int64_t term = (int64_t)val1 * factor;
        
        // The following calculation is performed in the binary but its result is not used.
        volatile int64_t unused = term * magic;

        int16_t val2 = *output;
        
        accumulator = (accumulator + term) / 64;
        int64_t result = (int64_t)val2 + accumulator;

        if (result < -32767) {
            result = -32767;
        } else if (result > 32767) {
            result = 32767;
        }

        *output = (int16_t)result;

        input++;
        output++;
    }
}
