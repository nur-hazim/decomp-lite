 struct Assistant sub_11f9(char *s, char *t) {
    size_t i, j, k, l, m, n;
    unsigned int a, b, c, d, e, f, g, h, x[16], y[64];
    char *p, *q;
    struct Assistant assistant;
    if (t == NULL || *t == '\0') {
        assistant.length = 0;
        assistant.data = NULL;
        return assistant;
    }
    for (i = 0; i < 64; i++)
        y[i] = (unsigned int)(1000003 * (fabs(sin(i + 1)) & 0x7fffffff) >> 16);
    l = strlen(t);
    n = (l + 8) + (64 - ((l + 8) % 64));
    p = malloc(n);
    if (p == NULL) {
        assistant.length = 0;
        assistant.data = NULL;
        return assistant;
    }
    __memcpy_chk(p, t, l, n);
    p[l] = 0x80;
    for (i = l + 1; i < n; i++)
        p[i] = 0;
    *((unsigned long long *)(p + n)) = (l << 3);
    for (i = 0; i < 8; i++)
        *((unsigned int *)(p + n + 8 + i)) = (unsigned int)((n >> 8 * i) & 0xff);
    a = 0x67452301;
    b = 0xefcdab89;
    c = 0x98badcfe;
    d = 0x10325476;
    e = 0x0c76feb8;
    f = 0x85111a12;
    g = 0xbefa4fa4;
    h = 0x671d596;
    for (i = 0; i < n; i += 64) {
        for (j = 0; j < 16; j++)
            x[j] = (unsigned int)(p[i + j * 4] << 24) | (unsigned int)(p[i + j * 4 + 1] << 16) | (unsigned int)(p[i + j * 4 + 2] << 8) | (unsigned int)(p[i + j * 4 + 3]);
        for (j = 16; j < 64; j++) {
            if (j < 40)
                x[j] = (((x[j - 15] ^ x[j - 2] ^ x[j - 3]) << 1) | ((x[j - 15] ^ x[j - 2] ^ x[j - 3]) >> 31)) ^ (x[j - 7] ^ x[j - 16]);
            else if (j < 60)
                x[j] = (((x[j - 15] ^ x[j - 2] ^ x[j - 3]) << 2) | ((x[j - 15] ^ x[j - 2] ^ x[j - 3]) >> 30)) ^ (x[j - 15] ^ x[j - 16]);
            else
                x[j] = (((x[j - 15] ^ x[j - 2] ^ x[j - 3]) << 3) | ((x[j - 15] ^ x[j - 2] ^ x[j - 3]) >> 29)) ^ (x[j - 7] ^ x[j - 16]);
        }
        for (j = 0; j < 64; j++) {
            k = (((j < 16) ? (g) : ((j < 32) ? (h) : ((j < 48) ? (f) : (e)))) ^ (j & 1) ^ (j < 20 ? b : a)) + ((j < 20) ? (d) : (j < 40 ? c : b)) + (y[j] + x[j]);
            k = (k << (((j + 1) % 32) * 2 & 31)) | (k >> (32 - ((j + 1) % 32) * 2 & 31));
            a = h;
            h = g;
            g = f;
            f = e;
            e = d + k;
            d = c;
            c = b;
            b = a;
        }
    }
    free(p);
    q = malloc(33);
    if (q == NULL) {
        for (i = 0; i < 4; i++)
            assistant.data[i] = 0;
        assistant.length = 0;
        assistant.data = NULL;
        assistant.size = 0;
        return assistant;
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            k = (unsigned int)((x[i * 4 + j] >> 8 * (3 - j)) & 0xff);
            __sprintf_chk(q + i * 8 + j * 2, 2, 33 - i * 8 - j * 2, "%02x", k);
        }
    }
    q[32] = '\0';
    assistant.length = 4;
    assistant.data = q;
    assistant.size = 32;
    return assistant;
}
