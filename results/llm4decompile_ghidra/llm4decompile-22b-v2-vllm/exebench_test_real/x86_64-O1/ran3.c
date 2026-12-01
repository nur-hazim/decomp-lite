float FUN_0010112e(
    struct st_ptls_random_context_t *ctx)
{
    uint32_t ret;
    uint32_t i, j;
    uint32_t *p;
    uint32_t *q;
    uint32_t *r;
    uint32_t *s;
    uint32_t t;
    uint32_t x;
    uint32_t y;
    uint32_t z;
    uint32_t c;
    uint32_t d;
    uint32_t e;
    uint32_t f;
    uint32_t g;
    uint32_t h;

    if (ctx->counter < 0 || ctx->initialized == 0) {
        ctx->initialized = 1;
        if (ctx->counter < 0)
            ctx->counter = -ctx->counter;
        if (ctx->counter == 0)
            ctx->counter = 1;
        x = 123456789;
        y = 362436069;
        z = 521288629;
        w = 88675123 ^ x ^ y ^ z;
        p = &ctx->mt[0];
        q = &ctx->mt[37];
        r = &ctx->mt[74];
        s = &ctx->mt[111];
        for (i = 0; i < 37; ++i) {
            p[i] = i + 1;
        }
        for (i = 0; i < 37; ++i) {
            q[i] = 37 - i;
        }
        for (i = 0; i < 37; ++i) {
            r[i] = 37 + i;
        }
        for (i = 0; i < 37; ++i) {
            s[i] = 37 * 2 - i;
        }
        for (i = 0; i < 37 * 4; ++i) {
            x = p[i % 37];
            y = q[(i + 37) % 37];
            z = r[(i + 37 * 2) % 37];
            w = s[(i + 37 * 3) % 37];
            t = x ^ y ^ z ^ w;
            p[i % 37] = t;
        }
        ctx->counter = 1;
        ctx->mti = 37;
        ctx->mti2 = 37 * 2;
    }

    if (ctx->mti == 37) {
        ctx->mti = 0;
    }
    if (ctx->mti2 == 37 * 2) {
        ctx->mti2 = 0;
    }
    x = ctx->mt[ctx->mti];
    y = ctx->mt[ctx->mti2];
    z = x ^ y;
    ctx->mt[ctx->mti] = z;
    ctx->mti++;
    ctx->mti2++;
    if (z < 0) {
        z += 0xffffffff;
    }
    ret = (uint32_t)((double)z * (1.0 / 4294967295.0));

    return (float)ret;
}
