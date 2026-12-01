#include <stdint.h>

static void transform(uint64_t val, uint32_t *rl, uint32_t *rh) {
    uint32_t low = (uint32_t)(val & 0xFFFF);
    uint32_t high = (uint32_t)((val >> 16) & 0xFFFF);

    uint64_t prod = (uint64_t)low * high;
    uint64_t sq_low = (uint64_t)low * low;
    uint64_t sq_high = (uint64_t)high * high;

    uint32_t h_part = (uint32_t)((prod >> 15) & 0x1FFFF);
    uint32_t l_part = (uint32_t)((prod << 17) & 0x1FFFE0000);

    uint32_t res_low = (uint32_t)(sq_low + l_part);
    uint64_t res_high = sq_high + h_part;

    if (res_low < l_part) {
        res_high++;
    }

    *rl = res_low;
    *rh = (uint32_t)res_high;
}

void sub_10f9(uint64_t *dest, uint64_t *src) {
    uint32_t acc0 = 0;
    uint32_t acc1 = 0;
    uint32_t acc2 = 0;
    uint32_t rl, rh;

    // Block 1: src[0]
    transform(src[0], &rl, &rh);
    acc0 += rl;
    if (acc1 < rh) {
        acc2++;
    }
    acc1 += rh;
    dest[0] = acc0;

    // Block 2: src[1]
    transform(src[1], &rl, &rh);
    if (rh & 0x80000000) {
        acc0++;
    }
    rh *= 2;
    if (rl & 0x80000000) {
        rh++;
    }
    rl *= 2;
    if (acc1 < rl) {
        rh++;
    } else if (rl == 0) {
        acc0++;
    }
    acc1 += rl;
    if (acc1 < rh) {
        acc0++;
    }
    acc1 += rh;
    dest[1] = acc1;

    // Block 3: src[2]
    transform(src[2], &rl, &rh);
    if (rh & 0x80000000) {
        acc1++;
    }
    rh *= 2;
    if (rl & 0x80000000) {
        rh++;
    }
    rl *= 2;
    if (acc2 < rl) {
        rh++;
    } else if (rl == 0) {
        acc1++;
    }
    acc2 += rl;
    if (acc2 < rh) {
        acc1++;
    }
    acc2 += rh;
    dest[2] = acc2;

    // Block 4: src[3]
    transform(src[3], &rl, &rh);
    if (rh & 0x80000000) {
        acc2++;
    }
    rh *= 2;
    if (rl & 0x80000000) {
        rh++;
    }
    rl *= 2;
    if (acc1 < rl) {
        rh++;
    } else if (rl == 0) {
        acc2++;
    }
    acc1 += rl;
    if (acc1 < rh) {
        acc2++;
    }
    acc1 += rh;

    dest[3] = acc0;
    dest[4] = acc0;
    dest[6] = acc0;
    dest[7] = acc1;
}
