hash_t md5(char *str)
{
    if (str == NULL || *str == '\0')
        return 0;

    size_t len = strlen(str);
    size_t new_len = len;
    size_t size = (((512 * (new_len + 1)) / 32) + 1) * 4;
    unsigned char *new_str = malloc(size);
    if (new_str == NULL)
        return 0;

    __memcpy_chk(new_str, str, len, size);
    new_str[len++] = 0x80;

    while (len & 63)
        new_str[len++] = 0;

    *((unsigned int *)(new_str + len)) = (unsigned int)(8 * new_len);
    len += 4;

    unsigned int a = 0x67452301;
    unsigned int b = 0xefcdab89;
    unsigned int c = 0x98badcfe;
    unsigned int d = 0x10325476;

    unsigned int f, g;
    unsigned int temp[4];
    unsigned int i, j;

    for (i = 0; i < len; i += 64) {
        for (j = 0; j < 16; ++j)
            *((unsigned int *)(temp + j)) = *((unsigned int *)(new_str + i + j * 4));

        for (j = 16; j < 64; ++j) {
            if (j < 48) {
                f = (b & c) | ((~b) & d);
                g = j;
            } else if (j < 64) {
                f = (d & b) | ((~d) & c);
                g = (5 * j + 1) % 16;
            }
            temp[j & 15] += f + a + k[j] + temp[g];
            a = d;
            d = c;
            c = b;
            b += left_rotate(temp[j & 15], r[j]);
        }

        a += temp[0];
        b += temp[1];
        c += temp[2];
        d += temp[3];
    }

    free(new_str);

    new_str = malloc(32 + 1);
    if (new_str == NULL)
        return 0;

    for (i = 0; i < 4; ++i) {
        for (j = 0; j < 4; ++j) {
            __sprintf_chk(new_str + i * 8 + j * 2, 2, size, "%02x", (temp[i] >> (j * 8)) & 0xff);
        }
    }
    new_str[32] = '\0';

    hash_t hash;
    hash.len = 4;
    hash.size = 32;
    hash.data = new_str;
    hash.hash = 0;
    hash.salt = 0;
    hash.rounds = 0;
    hash.type = 0;
    return hash;
}
