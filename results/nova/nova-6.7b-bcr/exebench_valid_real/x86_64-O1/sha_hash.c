static int func0(uint8_t *key, uint32_t *ek) {
    uint32_t a, b, c, d, t;
    uint32_t key32[16];
    int i;

    a = ek[0];
    b = ek[1];
    c = ek[2];
    d = ek[3];
    t = ek[4];

    for (i = 0; i < 16; i++) {
        key32[i] = (key[4 * i + 0] << 24) | (key[4 * i + 1] << 16) |
                   (key[4 * i + 2] << 8) | (key[4 * i + 3] << 0);
    }

    for (i = 0; i < 20; i++) {
        t = a + (b ^ c ^ d) + key32[i] + 0x5a827999;
        a = d;
        d = c;
        c = b;
        b = a + rightrot(t, 1);
    }

    ek[0] += a;
    ek[1] += b;
    ek[2] += c;
    ek[3] += d;
    ek[4] += t;

    return 0;
}
