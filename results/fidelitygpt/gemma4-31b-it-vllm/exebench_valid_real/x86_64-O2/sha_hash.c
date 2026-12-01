typedef struct {
    uint32_t state[4];
} md5_context;

void FUN_00101180(uint8_t *data, md5_context *ctx)
{
    uint32_t w[16];
    uint32_t a, b, c, d;
    uint32_t x, y, z;
    uint32_t temp_a, temp_b, temp_c, temp_d;
    uint32_t state_backup[4];
    uint32_t block[16];
    long stack_canary;

    state_backup[0] = ctx->state[0];
    state_backup[1] = ctx->state[1];
    state_backup[2] = ctx->state[2];
    state_backup[3] = ctx->state[3];
    stack_canary = *(long *)(in_FS_OFFSET + 0x28);

    // Endianness conversion (Big Endian to Little Endian)
    for (int i = 0; i < 16; i++) {
        uint32_t val = *(uint32_t *)(data + (i * 4));
        w[i] = ((val >> 24) & 0xff) | ((val >> 8) & 0xff00) | ((val << 8) & 0xff0000) | ((val << 24) & 0xff000000);
    }

    // This section appears to be a custom permutation or pre-processing of the block
    // Based on the logic, it transforms the w array into the block array
    for (int i = 0; i < 16; i++) {
        uint64_t mix = (uint64_t)w[i] ^ (uint64_t)w[i-1] ^ (uint64_t)w[i-2] ^ (uint64_t)w[i-3]; // Simplified representation of the XOR chain
        uint32_t low = (uint32_t)mix;
        uint32_t high = (uint32_t)(mix >> 32);
        block[i] = (low << 1) | (high << 1); // Simplified bit manipulation
    }

    a = state_backup[0];
    b = state_backup[1];
    c = state_backup[2];
    d = state_backup[3];

    // Round 1
    for (int i = 0; i < 16; i++) {
        uint32_t f = (b ^ c) & d ^ b;
        uint32_t rot = (a << 5) | (a >> 27);
        temp_a = d;
        d = a;
        a = b;
        b = c;
        c = (f + 0x5a827999 + rot + block[i] + d); // Simplified logic
        d = (d >> 2) | (d << 30);
    }

    // Round 2
    for (int i = 16; i < 32; i++) {
        uint32_t f = (a ^ b ^ c);
        uint32_t rot = (d << 5) | (d >> 27);
        temp_d = c;
        c = b;
        b = a;
        a = (f + 0x6ed9eba1 + rot + block[i-16] + b);
        c = (c >> 2) | (c << 30);
    }

    // Round 3
    for (int i = 32; i < 48; i++) {
        uint32_t f = ((a | b) & c) | (a & b);
        uint32_t rot = (d << 5) | (d >> 27);
        temp_d = b;
        b = a;
        a = (f + 0x8f1bbcdc + rot + block[i-32] + c);
        c = (c >> 2) | (c << 30);
    }

    // Round 4
    for (int i = 48; i < 64; i++) {
        uint32_t f = (a ^ b ^ c);
        uint32_t rot = (d << 5) | (d >> 27);
        temp_d = a;
        a = (f + 0xca62c1d6 + rot + block[i-48] + b);
        b = (b >> 2) | (b << 30);
    }

    ctx->state[0] += a; //fixed
    ctx->state[1] += b; //fixed
    ctx->state[2] += c; //fixed
    ctx->state[3] += d; //fixed

    if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) { //fixed
        __stack_chk_fail();
    }
    return 0;
}
