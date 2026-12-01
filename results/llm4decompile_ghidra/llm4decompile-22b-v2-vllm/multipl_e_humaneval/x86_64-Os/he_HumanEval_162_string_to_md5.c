struct md5_s md5(const char *str)
{
    struct md5_s result = {0};
    if (str) {
        size_t len = strlen(str);
        if (len > 0) {
            size_t n = len * 8;
            size_t newlen = (n + 64 - 1) / 64 * 64 + 64;
            unsigned char *x = (unsigned char*)malloc(newlen + 1);
            if (x) {
                __memcpy_chk(x, str, len, newlen + 1);
                x[len] = 128;
                __memset_chk(x + len + 1, 0, newlen - len - 9);
                for (int i = 0; i < 8; i++) {
                    x[newlen - 8 + i] = (n >> (i * 8)) & 0xff;
                }
                unsigned int A = 0x67452301;
                unsigned int B = 0xefcdab89;
                unsigned int C = 0x98badcfe;
                unsigned int D = 0x10325476;
                for (size_t i = 0; i < newlen; i += 64) {
                    unsigned int AA = A;
                    unsigned int BB = B;
                    unsigned int CC = C;
                    unsigned int DD = D;
                    unsigned int X[16];
                    for (int j = 0; j < 16; j++) {
                        X[j] = x[i + j * 4] | (x[i + j * 4 + 1] << 8) | (x[i + j * 4 + 2] << 16) | (x[i + j * 4 + 3] << 24);
                    }
                    unsigned int F, G, k;
                    for (int j = 0; j < 64; j++) {
                        if (j < 16) {
                            F = (BB & CC) | (~BB & DD);
                            G = j;
                        } else if (j < 32) {
                            F = (DD & BB) | (~DD & CC);
                            G = (5 * j + 1) % 16;
                        } else if (j < 48) {
                            F = BB ^ CC ^ DD;
                            G = (3 * j + 5) % 16;
                        } else {
                            F = CC ^ (BB | ~DD);
                            G = (7 * j) % 16;
                        }
                        F = F + AA + X[G] + 0x00000000;
                        AA = DD;
                        DD = CC;
                        CC = BB;
                        BB = F << (4 * 0x00000007[j]) | F >> (32 - (4 * 0x00000007[j]));
                    }
                    A += AA;
                    B += BB;
                    C += CC;
                    D += DD;
                }
                free(x);
                unsigned char *hash = (unsigned char*)malloc(33);
                if (hash) {
                    unsigned int *y = (unsigned int*)hash;
                    y[0] = A;
                    y[1] = B;
                    y[2] = C;
                    y[3] = D;
                    for (int i = 0; i < 4; i++) {
                        for (int j = 0; j < 4; j++) {
                            __sprintf_chk(hash + i * 8 + j * 2, 2, 33 - i * 8 - j * 2, "%02x", (y[i] >> (j * 8)) & 0xff);
                        }
                    }
                    hash[32] = '\0';
                    result.size = 32;
                    result.hash = hash;
                }
            }
        }
    }
    return result;
}
