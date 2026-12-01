#include <stdint.h>

typedef struct {
    uint32_t data[4];
} Source;

typedef struct {
    uint32_t results[8];
} Destination;

void process_fixed_point_data(Destination *dest, Source *src) {
    uint64_t carry = 0;
    uint32_t current_val;
    uint32_t a, b;
    uint32_t aa, bb, ab;
    uint32_t res_low, res_high;
    uint64_t temp_res;

    const uint64_t MASK = 0x1fffe0000;

    for (int i = 0; i < 4; i++) {
        current_val = src->data[i];
        a = current_val & 0xFFFF;
        b = (current_val >> 16) & 0xFFFF;

        ab = a * b;
        aa = a * a;
        bb = b * b;

        uint32_t shifted_ab = (uint32_t)(( (uint64_t)ab << 17 ) & MASK);
        uint32_t scaled_ab = shifted_ab >> 15;
        
        res_low = aa + scaled_ab;
        res_high = bb;

        if (res_low < scaled_ab) {
            carry++;
        } else {
            carry = 0;
        }

        // The assembly uses ADC/SBB to propagate carries across the results.
        // We simulate this by adding the carry to the high part and updating it.
        uint64_t full_res_low = (uint64_t)res_low;
        uint64_t full_res_high = (uint64_t)res_high + carry;

        dest->results[2 * i] = (uint32_t)full_res_low;
        dest->results[2 * i + 1] = (uint32_t)full_res_high;

        // Update carry for the next iteration based on overflow of res_high
        carry = (full_res_high >> 32);
    }
}
