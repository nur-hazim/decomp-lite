#include <stdint.h>

static uint32_t rol(uint32_t x, int n) {
    return (x << n) | (x >> (32 - n));
}

static uint32_t ror(uint32_t x, int n) {
    return (x >> n) | (x << (32 - n));
}

void sub_118e(uint32_t *state, const uint32_t *key) {
    uint32_t S[80];
    uint32_t a = key[0];
    uint32_t b = key[1];
    uint32_t c = key[2];
    uint32_t d = key[3];
    uint32_t e = key[4];

    for (int i = 0; i < 16; i++) {
        uint32_t val = state[i];
        S[i] = (val << 24) | ((val << 8) & 0x00ff0000) | ((val >> 8) & 0x0000ff00) | (val >> 24);
    }

    for (int i = 16; i < 80; i++) {
        S[i] = rol(S[i - 3] ^ S[i - 8] ^ S[i - 14] ^ S[i - 16], 1);
    }

    for (int i = 0; i < 80; i++) {
        uint32_t temp;
        if (i < 20) {
            temp = rol(a, 5) + ((b & c) | (~b & d)) + e + S[i] + 0x5a827999;
        } else if (i < 40) {
            temp = rol(a, 5) + (b ^ c ^ d) + e + S[i] + 0x6ed9eba1;
        } else if (i < 60) {
            temp = rol(a, 5) + (((c | d) & b) | (c & d)) + e + S[i] - 0x70e44324;
        } else {
            temp = rol(a, 5) + (b ^ c ^ d) + e + S[i] - 0x359d3e2a;
        }

        uint32_t next_e = d;
        uint32_t next_d = c;
        uint32_t next_c = ror(b, 2);
        uint32_t next_b = a;
        uint32_t next_a = temp;

        a = next_a;
        b = next_b;
        c = next_c;
        d = next_d;
        e = next_e;
    }

    state[0] += a;
    state[1] += b;
    state[2] += c;
    state[3] += d;
    state[4] += e;
}
