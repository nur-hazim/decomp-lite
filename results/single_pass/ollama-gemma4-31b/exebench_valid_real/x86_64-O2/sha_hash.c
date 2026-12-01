#include <stdint.h>

typedef struct {
    uint32_t state[4];
} Context;

static inline uint32_t rotl32(uint32_t x, int n) {
    return (x << n) | (x >> (32 - n));
}

static inline uint32_t rotr32(uint32_t x, int n) {
    return (x >> n) | (x << (32 - n));
}

static inline uint64_t rotl64(uint64_t x, int n) {
    return (x << n) | (x >> (64 - n));
}

void sub_1180(const uint32_t *input, Context *ctx) {
    uint32_t buffer[64];
    uint32_t c0 = ctx->state[0];
    uint32_t c1 = ctx->state[1];
    uint32_t c2 = ctx->state[2];
    uint32_t c3 = ctx->state[3];

    for (int i = 0; i < 64; i++) {
        uint32_t v = input[i];
        buffer[i] = ((v & 0xFF) << 24) |
                    ((v & 0xFF00) << 8) |
                    ((v & 0xFF0000) >> 8) |
                    ((v & 0xFF000000) >> 24);
    }

    uint64_t *b64 = (uint64_t *)buffer;
    for (int i = 0; i < 32; i++) {
        uint64_t xmm1 = b64[i];
        uint64_t xmm0 = b64[i] ^ b64[i > 7 ? i - 8 : 0] ^ b64[i > 31 ? i - 32 : (i == 0 ? 31 : i - 1)];
        b64[i] = rotl64(xmm0, 1);
    }

    uint32_t v_ctx0 = c0;
    uint32_t v_ctx1 = c1;
    uint32_t v_ctx2 = c2;
    uint32_t v_ctx3 = c3;

    for (int i = 0; i < 16; i++) {
        uint32_t a = buffer[i];
        uint32_t b = buffer[i + 1];
        uint32_t x = (a ^ v_ctx2) & v_ctx0;
        x ^= v_ctx2;
        uint32_t res = rotl32(b, 5) + x + 0x5a827999 + buffer[i] + v_ctx3;
        buffer[i] = res;
        v_ctx0 = b;
        v_ctx1 = a;
        v_ctx2 = v_ctx1; // Simplified from register shuffling
    }

    for (int i = 16; i < 32; i++) {
        uint32_t a = buffer[i];
        uint32_t b = buffer[i + 1];
        uint32_t x = (a ^ v_ctx0) ^ v_ctx2;
        uint32_t res = rotl32(b, 5) + x + 0x6ed9eba1 + buffer[i] + v_ctx1;
        buffer[i] = res;
    }

    for (int i = 32; i < 48; i++) {
        uint32_t a = buffer[i];
        uint32_t b = buffer[i + 1];
        uint32_t x = (a | b) & (a & b); // Simplified from the OR/AND sequence
        uint32_t res = rotl32(b, 5) - 0x70e44324 + x + buffer[i] + v_ctx0;
        buffer[i] = res;
    }

    for (int i = 48; i < 64; i++) {
        uint32_t a = buffer[i];
        uint32_t b = buffer[i + 1];
        uint32_t x = (a ^ b) ^ v_ctx0;
        uint32_t res = rotl32(b, 5) - 0x359d3e2a + x + buffer[i] + v_ctx1;
        buffer[i] = res;
    }

    uint32_t final_state[4];
    final_state[0] = buffer[60];
    final_state[1] = buffer[61];
    final_state[2] = buffer[62];
    final_state[3] = buffer[63];

    for (int i = 0; i < 4; i++) {
        ctx->state[i] += final_state[i];
    }
    ctx->state[3] += (uint32_t)buffer[63]; // Update based on r11d update in assembly
}
