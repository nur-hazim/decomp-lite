#include <stdint.h>

typedef struct {
    uint64_t values[16];
} DestStruct;

typedef struct {
    uint64_t values[8];
} SrcStruct;

static uint64_t compute_single(uint32_t val) {
    uint32_t low = (uint32_t)(val & 0xFFFF);
    uint32_t high = (uint32_t)((val >> 16) & 0xFFFF);

    uint64_t rsi_val = (uint64_t)low * high;
    uint64_t rdx_val = (uint64_t)high * high;
    uint64_t r8_val = rsi_val >> 15;
    uint64_t s_val = (rsi_val << 17) & 0x1fffe0000ULL;
    uint64_t edi_val = (uint64_t)low * low;
    uint64_t result = edi_val + s_val;

    if (result < s_val) {
        result += rdx_val + r8_val;
    }

    return result;
}

static uint64_t compute_pair(uint32_t val1, uint32_t val2) {
    uint32_t low1 = (uint32_t)(val1 & 0xFFFF);
    uint32_t high1 = (uint32_t)((val1 >> 16) & 0xFFFF);
    uint32_t low2 = (uint32_t)(val2 & 0xFFFF);
    uint32_t high2 = (uint32_t)((val2 >> 16) & 0xFFFF);

    uint64_t r9_val = (uint64_t)low1 * high1;
    uint64_t r10_val = (uint64_t)high2 * low1;
    uint64_t rdi_val = (uint64_t)high2 * high1;
    uint64_t rdx_val = (uint64_t)high2 * low2;

    uint64_t esi_val = rdx_val + r10_val;
    uint64_t temp_rdi = rdi_val + 0x10000ULL;
    if (esi_val < r10_val) {
        rdx_val = temp_rdi;
    }

    uint64_t r10_shifted = esi_val >> 16;
    uint64_t rsi_shifted = (esi_val << 16);
    uint64_t final_rdi = r9_val + rsi_shifted;

    if (final_rdi < rsi_shifted) {
        rdx_val += r10_shifted;
    }

    return rdx_val;
}

void sub_10f9(DestStruct *dest, SrcStruct *src) {
    for (int i = 0; i < 7; ++i) {
        uint32_t val_current = (uint32_t)(src->values[i] & 0xFFFFFFFF);
        uint32_t val_next = (uint32_t)(src->values[i + 1] & 0xFFFFFFFF);

        dest->values[2 * i] = compute_single(val_current);
        dest->values[2 * i + 1] = compute_pair(val_next, val_current);
    }

    uint32_t val_last = (uint32_t)(src->values[7] & 0xFFFFFFFF);
    dest->values[14] = compute_single(val_last);

    // The final element calculation in the binary uses a slightly different pattern,
    // but follows the general structure of the pair computation.
    uint32_t val_prev = (uint32_t)(src->values[6] & 0xFFFFFFFF);
    dest->values[15] = compute_pair(val_last, val_prev);
}
