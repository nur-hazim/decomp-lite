
struct Assistant
md5(char *str)
{
    size_t len;
    size_t new_len;
    unsigned char *buf;
    unsigned char *new_buf;
    unsigned int h[4];
    unsigned int W[80];
    unsigned int a, b, c, d, f, g, temp;
    unsigned int i, j, k;
    struct Assistant ret;
    static unsigned int T[64] = {
        0xd76aa478, 0xe8c7b756, 0x242070db, 0xc1bdceee,
        0xf57c0faf, 0x4787c62a, 0xa8304613, 0xfd469501,
        0x698098d8, 0x8b44f7af, 0xffff5bb1, 0x895cd7be,
        0x6b901112, 0xfd987193, 0xa679438e, 0x49b40821,
        0xf61e2562, 0xc040b340, 0x760fa874, 0x630c3824,
        0x9e1f9a0a, 0x5ac52d29, 0x682d170b, 0xf61e2562,
        0xc040b340, 0x760fa874, 0x630c3824, 0x178dda84,
        0xe79037b7, 0x955792e5, 0xd0115ad4, 0x8584d28d,
        0xaf0a2b47, 0x4b79b007, 0x503a5396, 0x8a2be0eb,
        0x7d6dcd60, 0x11db9a06, 0xb435f742, 0xc4552680,
        0xb8e06169, 0x392cb60c, 0x22a80b6e, 0x9e1f9a0a,
        0x5ac52d29, 0x682d170b, 0xf61e2562, 0xc040b340,
        0x760fa874, 0x630c3824, 0x178dda84, 0xe79037b7,
        0x955792e5, 0xd0115ad4, 0x8584d28d, 0xaf0a2b47,
        0x4b79b007, 0x503a5396, 0x8a2be0eb, 0x7d6dcd60,
        0x11db9a06, 0xb435f742, 0xc4552680, 0xb8e06169,
        0x392cb60c, 0x22a80b6e, 0x9e1f9a0a, 0x5ac52d29,
        0x682d170b, 0xf61e2562, 0xc040b340, 0x760fa874,
        0x630c3824, 0x178dda84, 0xe79037b7, 0x955792e5,
        0xd0115ad4, 0x8584d28d, 0xaf0a2b47, 0x4b79b007,
        0x503a5396, 0x8a2be0eb, 0x7d6dcd60, 0x11db9a06,
        0xb435f742, 0xc4552680, 0xb8e06169, 0x392cb60c,
        0x22a80b6e
    };
    static unsigned int S[64] = {
        7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22,
        5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20,
        4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23,
        6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21
    };
    static unsigned int K[64] = {
        0xd76aa478, 0xe8c7b756, 0x242070db, 0xc1bdceee,
        0xf57c0faf, 0x4787c62a, 0xa8304613, 0xfd469501,
        0x698098d8, 0x8b44f7af, 0xffff5bb1, 0x895cd7be,
        0x6b901112, 0xfd987193, 0xa679438e, 0x49b40821,
        0xf61e2562, 0xc040b340, 0x760fa874, 0x630c3824,
        0x9e1f9a0a, 0x5ac52d29, 0x682d170b, 0xf61e2562,
        0xc040b340, 0x760fa874, 0x630c3824, 0x178dda84,
        0xe79037b7, 0x955792e5, 0xd0115ad4, 0x8584d28d,
        0xaf0a2b47, 0x4b79b007, 0x503a5396, 0x8a2be0eb,
        0x7d6dcd60, 0x11db9a06, 0xb435f742, 0xc4552680,
        0xb8e06169, 0x392cb60c, 0x22a80b6e, 0x9e1f9a0a,
        0x5ac52d29, 0x682d170b, 0xf61e2562, 0xc040b340,
        0x760fa874, 0x630c3824, 0x178dda84, 0xe79037b7,
        0x955792e5, 0xd0115ad4, 0x8584d28d, 0xaf0a2b47,
        0x4b79b007, 0x503a5396, 0x8a2be0eb, 0x7d6dcd60,
        0x11db9a06, 0xb435f742, 0xc4552680, 0xb8e06169,
        0x392cb60c, 0x22a80b6e, 0x9e1f9a0a, 0x5ac52d29,
        0x682d170b, 0xf61e2562, 0xc040b340, 0x760fa874,
        0x630c3824, 0x178dda84, 0xe79037b7, 0x955792e5,
        0xd0115ad4, 0x8584d28d, 0xaf0a2b47, 0x4b79b007,
        0x503a5396, 0x8a2be0eb, 0x7d6dcd60, 0x11db9a06,
        0xb435f742, 0xc4552680, 0xb8e06169, 0x392cb60c,
        0x22a80b6e
    };

    if (str == NULL || *str == '\0')
        return ret;

    h[0] = 0x67452301;
    h[1] = 0xefcdab89;
    h[2] = 0x98badcfe;
    h[3] = 0x10325476;

    len = strlen(str);
    new_len = (len + 8) + (((512 - (len + 8) % 64) % 512) / 8);
    buf = (unsigned char *)str;
    new_buf = (unsigned char *)malloc(new_len);
    if (new_buf == NULL)
        return ret;
    memcpy(new_buf, buf, len);
    new_buf[len] = 0x80;
    for (i = len + 1; i < new_len; i++)
        new_buf[i] = 0;
    *((unsigned int *)(new_buf + new_len - 4)) = (unsigned int)(len << 3);
    for (i = 0; i < new_len; i += 64) {
        for (j = 0; j < 16; j++)
            W[j] = *((unsigned int *)(new_buf + i + j * 4));
        for (j = 16; j < 80; j++)
            W[j] = (((W[j - 3] ^ W[j - 8] ^ W[j - 14] ^ W[j - 16]) << (1)) | ((W[j - 3] ^ W[j - 8] ^ W[j - 14] ^ W[j - 16]) >> (32 - (1))));
        a = h[0];
        b = h[1];
        c = h[2];
        d = h[3];
        for (j = 0; j < 80; j++) {
            if (j < 16) {
                f = (b & c) | ((~b) & d);
                g = j;
            } else if (j < 32) {
                f = (d & b) | ((~d) & c);
                g = (5 * j + 1) % 16;
            } else if (j < 48) {
                f = b ^ c ^ d;
                g = (3 * j + 5) % 16;
            } else {
                f = c ^ (b | (~d));
                g = (7 * j) % 16;
            }
            temp = d;
            d = c;
            c = b;
            b = b + (((a + f + K[j] + T[j]) << (S[j])) | ((a + f + K[j] + T[j]) >> (32 - (S[j]))));
            a = temp;
        }
        h[0] += a;
        h[1] += b;
        h[2] += c;
        h[3] += d;
    }
    free(new_buf);
    ret.len = 32;
    ret.buf = (char *)malloc(32 + 1);
    if (ret.buf == NULL)
        return ret;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            k = (h[i] >> (8 * j)) & 0xff;
            __sprintf_chk(ret.buf + i * 8 + j * 2, 2, 33, "%02x", k);
        }
    }
    ret.buf[32] = '\0';
    ret.buf_len = 32;
    ret.type = 4;
    ret.is_hex = 0;
    ret.is_signed = 0;
    ret.is_float = 0;
    ret.is_double = 0;
    return ret;
}
