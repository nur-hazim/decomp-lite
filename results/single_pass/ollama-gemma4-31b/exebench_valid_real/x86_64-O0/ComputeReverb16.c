#include <stdint.h>

void process_audio_samples(int16_t *ptr1, int16_t *ptr2, int count, int multiplier) {
    int32_t max_val = 32767;
    int32_t min_val = -32767;

    while (count > 0) {
        int16_t val2 = *ptr2;
        int16_t val1 = *ptr1;
        ptr1++;

        int64_t temp = (int64_t)val1 * multiplier;
        
        // The magic number 0xa3d70a3d70a3d70b and the shift by 6, 
        // combined with the sign adjustment, implement division by 101.
        int64_t result = (temp / 101) + val2;

        if (result > max_val) {
            result = max_val;
        } else if (result < min_val) {
            result = min_val;
        }

        *ptr2 = (int16_t)result;
        ptr2++;
        count--;
    }
}
