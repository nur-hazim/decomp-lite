 int sub_114e(u32 *in, u32 *out) {
    u32 a, b, c, d, e, x[16], y[16], i;
    a = out[0];
    b = out[1];
    c = out[2];
    d = out[3];
    e = out[4];
    for (i = 0; i < 16; i++)
        x[i] = (in[i] << 24) | (in[i] >> 8 & 0xff00) | (in[i] << 8 & 0xff0000) | (in[i] >> 24);
    for (i = 0; i < 16; i++)
        x[i + 16] = (x[i] ^ x[i + 4] ^ x[i + 8] ^ x[i + 12]) << 1 | (x[i] ^ x[i + 4] ^ x[i + 8] ^ x[i + 12]) >> 31;
    for (i = 0; i < 14; i++) {
        y[i] = x[i] + x[i + 16] + e + ((((a) ^ (b) ^ (c) ^ (d)) << (5) | ((a) ^ (b) ^ (c) ^ (d)) >> (32 - (5))) + 0x5a827999);
        e = d;
        d = c;
        c = b;
        b = a;
        a = y[i];
    }
    for (i = 14; i < 28; i++) {
        y[i] = x[i] + x[i + 16] + e + ((((b) | (c)) & (d) | (b) & (c)) << (5) | ((b) | (c)) >> (32 - (5)) + 0x6ed9eba1);
        e = d;
        d = c;
        c = b;
        b = a;
        a = y[i];
    }
    for (i = 28; i < 42; i++) {
        y[i] = x[i] + x[i + 16] + e + ((((b) & (c)) | (b) & (d) | (c) & (d)) << (5) | ((b) & (c)) >> (32 - (5)) - 0x70e44324);
        e = d;
        d = c;
        c = b;
        b = a;
        a = y[i];
    }
    for (i = 42; i < 56; i++) {
        y[i] = x[i] + x[i + 16] + e + ((((b) ^ (c) ^ (d)) << (5) | ((b) ^ (c) ^ (d)) >> (32 - (5))) + 0x359d3e2a);
        e = d;
        d = c;
        c = b;
        b = a;
        a = y[i];
    }
    out[0] = a + out[0];
    out[1] = b + out[1];
    out[2] = c + out[2];
    out[3] = d + out[3];
    out[4] = e + out[4];
    return 0;
}
