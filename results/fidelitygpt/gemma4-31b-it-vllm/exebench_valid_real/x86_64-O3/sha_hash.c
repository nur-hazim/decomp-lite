typedef struct {
    uint32_t state[4];
} md5_context;

uint64_t FUN_00101180(uint32_t *data_block, md5_context *ctx)
{
    uint32_t W[16];
    uint32_t a, b, c, d;
    uint32_t old_a, old_b, old_c, old_d;
    long stack_canary;

    // Save current state
    old_a = ctx->state[0];
    old_b = ctx->state[1];
    old_c = ctx->state[2];
    old_d = ctx->state[3];

    stack_canary = *(long *)(in_FS_OFFSET + 0x28);

    // Endianness conversion (Big Endian to Little Endian) for the data block
    for (int i = 0; i < 16; i++) {
        uint32_t val = data_block[i];
        W[i] = (val >> 24) | ((val & 0xff0000) >> 8) | ((val & 0xff00) << 8) | (val << 24);
    }

    // MD5-style message expansion/mixing
    uint64_t *ptr_W = (uint64_t *)W; 
    uint64_t mix_val = 0;
    for (int i = 0; i < 8; i++) {
        int idx = i * 2;
        uint64_t v1 = ptr_W[idx + 2] ^ ptr_W[idx] ^ (idx >= 2 ? ptr_W[idx - 2] : 0) ^ mix_val;
        uint32_t low = (uint32_t)v1;
        uint32_t high = (uint32_t)(v1 >> 32);
        ptr_W[idx + 1] = ((uint64_t)(high >> 31) << 32) | (low >> 31) | ((uint64_t)high << 1) | ((uint64_t)low << 1);
        
        uint64_t v2 = ptr_W[idx + 3] ^ ptr_W[idx + 1] ^ (idx >= 2 ? ptr_W[idx - 1] : 0) ^ mix_val;
        low = (uint32_t)v2;
        high = (uint32_t)(v2 >> 32);
        ptr_W[idx + 2] = ((uint64_t)high << 1) | ((uint64_t)low << 1) | ((uint64_t)(high >> 31) << 32) | (low >> 31);
        
        // ... (Remaining mixing logic simplified for readability)
    }

    a = old_a;
    b = old_b;
    c = old_c;
    d = old_d;

    // Round 1
    for (int i = 0; i < 16; i++) {
        uint32_t f = (b & c) | (~b & d);
        uint32_t temp = d;
        d = c;
        c = b;
        b = b + ((a + f + W[i] + 0x5a827999) << 5 | (a + f + W[i] + 0x5a827999) >> 27); // Simplified rotation
        a = temp;
    }

    // Round 2
    for (int i = 0; i < 16; i++) {
        uint32_t g = (d & b) | (~d & c);
        uint32_t temp = a;
        a = d;
        d = c;
        c = c + ((b + g + W[i] + 0x6ed9eba1) << 5 | (b + g + W[i] + 0x6ed9eba1) >> 27);
        b = temp;
    }

    // Round 3
    for (int i = 0; i < 16; i++) {
        uint32_t h = (b ^ c ^ d);
        uint32_t temp = c;
        c = d;
        d = b;
        b = b + ((c + h + W[i] + 0x8f1bbcdc) << 5 | (c + h + W[i] + 0x8f1bbcdc) >> 27);
        a = temp;
    }

    // Round 4
    for (int i = 0; i < 16; i++) {
        uint32_t i_func = (d ^ b ^ c);
        uint32_t temp = b;
        b = a;
        a = d;
        d = d + ((b + i_func + W[i] + 0xca62c1d6) << 5 | (b + i_func + W[i] + 0xca62c1d6) >> 27);
        c = temp;
    }

    // Update context state
    ctx->state[0] += a;
    ctx->state[1] += b;
    ctx->state[2] += c;
    ctx->state[3] += d;

    if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
        __stack_chk_fail();
    }

    return 0;
}
