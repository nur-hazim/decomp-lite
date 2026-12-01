float FUN_00101160(
    struct st_ptls_random_context_t *ctx)
{
    uint32_t ret;
    uint32_t i, j;
    uint32_t *mt;
    uint32_t mag01[2] = {0x0UL, 0x9908b0dfUL};







    if (ctx->initialized < 0 || mag01[1] == 0) {
        uint32_t mk[1];
        mag01[1] = 1;
        mk[0] = (ctx->initialized < 0 ? -ctx->initialized : ctx->initialized) % 1000000000;
        mt = (uint32_t *)(&mag01[2]);
        for (i = 1; i < 199; ++i) {
            mt[i % 55] = i;
            mk[0] = 1812433253UL * (mk[0] ^ (mk[0] >> 30)) + i;



            mt[i % 55] += mk[0] & 0xffffffffUL;




        }
        for (i = 0; i < 199; ++i) {
            for (j = 0; j < 199 - i; ++j) {
                mt[i % 55] -= mt[(j + i + 1) % 55];
                if (mt[i % 55] < 0)
                    mt[i % 55] += 1000000000UL;
            }
        }
        ctx->initialized = 1;
        ctx->left = 32;
        ctx->next = 1;
    }

    mt = (uint32_t *)(&mag01[2]);
    i = ctx->next;
    ctx->next = (i + 1) % 55;
    j = (i + 32) % 55;
    ret = mt[i] - mt[j];
    if (ret < 0)
        ret += 1000000000UL;
    mt[i] = ret;
    return (float)ret * (1.0 / 4294967295.0);
}
