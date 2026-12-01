#include <stdint.h>
#include <string.h>

typedef struct {
    uint32_t v[4];
} State;

static inline uint32_t rotl32(uint32_t x, int n) {
    return (x << n) | (x >> (32 - n));
}

static inline uint32_t rotr32(uint32_t x, int n) {
    return (x >> n) | (x << (32 - n));
}

void sub_1180(const uint32_t *input, State *state) {
    uint32_t block[80]; 
    memset(block, 0, sizeof(block));

    for (int i = 0; i < 16; i++) {
        block[i] = __builtin_bswap32(input[i]);
    }

    uint64_t *b64 = (uint64_t *)block;
    for (int i = 0; i < 40; i += 4) {
        uint64_t x0 = b64[i];
        uint64_t x1 = b64[i + 1];
        uint64_t x2 = b64[i + 2];
        uint64_t x3 = b64[i + 3];

        uint64_t t0 = (x0 ^ x2) ^ (x1 ^ x3);
        b64[i] = (t0 << 1) | (t0 >> 63); // Simplified rotation logic from XMM

        uint64_t t1 = (x1 ^ x3) ^ (x0 ^ x2);
        b64[i + 1] = (t1 << 1) | (t1 >> 63);

        uint64_t t2 = (x2 ^ x0) ^ (x1 ^ x3);
        b64[i + 2] = (t2 << 1) | (t2 >> 63);

        uint64_t t3 = (x3 ^ x1) ^ (x0 ^ x2);
        b64[i + 3] = (t3 << 1) | (t3 >> 63);
    }

    uint32_t k0 = state->v[0], k1 = state->v[1], k2 = state->v[2], k3 = state->v[3];

    for (int i = 0; i < 20; i++) {
        uint32_t x = (k0 ^ k1) & k2;
        x ^= k1;
        block[i] += x + 0x5a827999 + k3;
        uint32_t next_k0 = k1;
        uint32_t next_k1 = rotl32(k1, 5);
        uint32_t next_k2 = rotr32(k2, 2);
        uint32_t next_k3 = k3;
        k0 = next_k0; k1 = next_k1; k2 = next_k2; k3 = next_k3;
    }

    for (int i = 20; i < 40; i++) {
        uint32_t x = rotl32(k0, 5) ^ k1;
        x += 0x6ed9eba1;
        block[i] += x + k2;
        uint32_t next_k0 = k1;
        uint32_t next_k1 = rotl32(k1, 5);
        uint32_t next_k2 = rotr32(k2, 2);
        uint32_t next_k3 = k3;
        k0 = next_k0; k1 = next_k1; k2 = next_k2; k3 = next_k3;
    }

    for (int i = 40; i < 60; i++) {
        uint32_t x = (k0 | k1) & k2;
        x += 0x8f1bcbdc;
        block[i] += x + k3;
        uint32_t next_k0 = k1;
        uint32_t next_k1 = rotl32(k1, 5);
        uint32_t next_k2 = rotr32(k2, 2);
        uint32_t next_k3 = k3;
        k0 = next_k0; k1 = next_k1; k2 = next_k2; k3 = next_k3;
    }

    for (int i = 60; i < 80; i++) {
        uint32_t x = (k0 ^ k1) ^ k2;
        x += 0xcab62cd6;
        block[i] += x + k3;
        uint32_t next_k0 = k1;
        uint32_t next_k1 = rotl32(k1, 5);
        uint32_t next_k2 = rotr32(k2, 2);
        uint32_t next_k3 = k3;
        k0 = next_k0; k1 = next_k1; k2 = next_k2; k3 = next_k3;
    }

    state->v[0] += block[0];
    state->v[1] += block[1];
    state->v[2] += block[2];
    state->v[3] += block[3];
}
