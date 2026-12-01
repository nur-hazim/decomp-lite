#include <stdint.h>

typedef struct {
    uint64_t values[8];
} SourceData;

typedef struct {
    uint64_t results[16];
} DestData;

static uint64_t perform_custom_mul(uint64_t a, uint64_t b) {
    uint32_t a_low = (uint32_t)(a & 0xFFFF);
    uint32_t a_high = (uint32_t)((a >> 16) & 0xFFFF);
    uint32_t b_low = (uint32_t)(b & 0xFFFF);
    uint32_t b_high = (uint32_t)((b >> 16) & 0xFFFF);

    uint64_t term1 = (uint64_t)a_low * b_low;
    uint64_t term2 = (uint64_t)a_low * b_high;
    uint64_t term3 = (uint64_t)a_high * b_low;
    uint64_t term4 = (uint64_t)a_high * b_high;

    uint64_t mid = term2 + term3;
    uint64_t high_part = term4;
    
    uint64_t combined = (mid << 16) + term1;
    uint64_t masked = combined & 0x1FFFE0000;
    
    uint64_t result = combined;
    if (result < masked) {
        result += 2;
    }

    return result;
}

void process_data(DestData *dest, SourceData *src) {
    for (int i = 0; i < 7; ++i) {
        uint64_t val_a = src->values[i];
        uint64_t val_b = src->values[i + 1];
        
        uint32_t a_l = (uint32_t)(val_a & 0xFFFF);
        uint32_t a_h = (uint32_t)((val_a >> 16) & 0xFFFF);
        uint32_t b_l = (uint32_t)(val_b & 0xFFFF);
        uint32_t b_h = (uint32_t)((val_b >> 16) & 0xFFFF);

        uint64_t p1 = (uint64_t)a_l * b_l;
        uint64_t p2 = (uint64_t)a_l * b_h;
        uint64_t p3 = (uint64_t)a_h * b_l;
        uint64_t p4 = (uint64_t)a_h * b_h;

        uint64_t res_low = p1;
        uint64_t res_mid = p2 + p3;
        uint64_t res_high = p4;

        uint64_t combined = (res_mid << 16) | (res_low & 0xFFFF);
        uint64_t mask_val = combined & 0x1FFFE0000;
        
        dest->results[2 * i] = combined;
        dest->results[2 * i + 1] = res_high + (res_mid >> 16);
    }

    uint64_t last_val = src->values[7];
    uint32_t l_low = (uint32_t)(last_val & 0xFFFF);
    uint32_t l_high = (uint32_t)((last_val >> 16) & 0xFFFF);

    uint64_t final_p1 = (uint64_t)l_low * l_low;
    uint64_t final_p2 = (uint64_t)l_low * l_high;
    uint64_t final_p3 = (uint64_t)l_high * l_low;
    uint64_t final_p4 = (uint64_t)l_high * l_high;

    uint64_t f_mid = final_p2 + final_p3;
    uint64_t f_combined = (f_mid << 16) | (final_p1 & 0xFFFF);
    uint64_t f_mask = f_combined & 0x1FFFE0000;

    dest->results[14] = f_combined;
    dest->results[15] = final_p4 + (f_mid >> 16);
}
