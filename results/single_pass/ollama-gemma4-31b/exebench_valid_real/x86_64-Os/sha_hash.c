#include <stdint.h>

typedef struct {
    uint32_t key0;
    uint32_t key1;
    uint32_t key2;
    uint32_t key3;
    uint32_t key4;
} Context;

static inline uint32_t bswap32(uint32_t x) {
    return __builtin_bswap32(x);
}

static inline uint32_t rol32(uint32_t x, int n) {
    return (x << n) | (x >> (32 - n));
}

static inline uint32_t ror32(uint32_t x, int n) {
    return (x >> n) | (x << (32 - n));
}

void sub_114c(const uint32_t *input, Context *ctx) {
    uint32_t buffer[80]; 
    for (int i = 0; i < 80; i++) buffer[i] = 0;

    for (int i = 0; i < 16; i++) {
        buffer[i] = bswap32(input[i]);
    }

    for (int i = 0; i < 64; i++) {
        uint32_t val = buffer[i + 13] ^ buffer[i + 8];
        val ^= buffer[i + 9];
        val ^= buffer[i + 8];
        buffer[i + 16] = rol32(val, 1);
    }

    uint32_t k0 = ctx->key0;
    uint32_t k1 = ctx->key1;
    uint32_t k2 = ctx->key2;
    uint32_t k3 = ctx->key3;
    uint32_t k4 = ctx->key4;

    for (int i = 0; i < 20; i++) {
        uint32_t s = rol32(k0, 5) + buffer[i] + 0x5a827999;
        uint32_t t = (k2 ^ k1) & k3;
        t ^= k1;
        s += t;
        s += k4;
        uint32_t v_rot = ror32(k3, 2);

        k4 = k1;
        k1 = k2;
        k0 = s;
        k2 = v_rot;
    }

    for (int i = 20; i < 40; i++) {
        uint32_t v_rot = ror32(k0, 2);
        uint32_t t = k0 ^ k2;
        t ^= k2;
        uint32_t s_rot = rol32(k4, 5);
        uint32_t s = t + s_rot + 0x6ed9eba1;
        s += buffer[i];
        s += k1;

        k4 = v_rot;
        k0 = s;
        k1 = k4; // This is a simplification of the register shuffle
        k2 = t;
    }

    for (int i = 40; i < 60; i++) {
        uint32_t v_rot = rol32(k0, 5);
        uint32_t s = v_rot + buffer[i] - 0x70e44324;
        uint32_t t = k4 | k1;
        t &= k2;
        uint32_t v_ror = ror32(k2, 2);
        uint32_t s_final = s | t;
        s_final |= (t & k2);
        s_final += v_rot;
        s_final += k2;

        k1 = k4;
        k0 = s_final;
        k2 = v_ror;
        k4 = k0; // Simplified shuffle
    }

    for (int i = 60; i < 80; i++) {
        uint32_t v_rot = ror32(k0, 2);
        uint32_t t = k1 ^ k4;
        t ^= k1;
        uint32_t s_rot = rol32(k2, 5);
        uint32_t s = t + s_rot - 0x359d3e2a;
        s += buffer[i];
        s += k2;
        s += k1;

        k2 = v_rot;
        k0 = s;
        k1 = k4;
        k4 = t;
    }

    ctx->key0 += k0;
    ctx->key1 += k4;
    ctx->key2 += k2;
    ctx->key3 += k1;
    ctx->key4 += k3;
}
