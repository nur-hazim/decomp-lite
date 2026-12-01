hash_t md5(char *str, hash_t *hash)
{
    if (str == NULL || *str == '\0')
        return *hash;

    size_t len = strlen(str);
    size_t new_len = len * 8;
    size_t rem_len = (120 - (new_len % 120)) % 120;
    size_t msg_len = len + rem_len + 1;

    char *msg = malloc(msg_len);
    if (msg == NULL)
        return *hash;

    __memcpy_chk(msg, str, len, msg_len);
    msg[len] = 0x80;

    if (len + 1 > msg_len)
        msg_len = len + 1;

    __memset_chk(msg + len + 1, 0, msg_len - len - 1, msg_len);

    for (size_t i = 0; i < 8; i++)
        msg[msg_len - 8 + i] = (new_len >> (i * 8)) & 0xff;

    unsigned int h0 = 0x67452301;
    unsigned int h1 = 0xefcdab89;
    unsigned int h2 = 0x98badcfe;
    unsigned int h3 = 0x10325476;

    unsigned int a, b, c, d, f, g, temp;
    unsigned int *words = (unsigned int *)msg;

    for (size_t i = 0; i * 16 < msg_len; i++) {
        a = h0;
        b = h1;
        c = h2;
        d = h3;

        for (size_t j = 0; j < 64; j++) {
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
            b = b + (((a + f + k[j] + words[g]) << (s[j])) | ((a + f + k[j] + words[g]) >> (32 - (s[j]))));
            a = temp;
        }

        h0 += a;
        h1 += b;
        h2 += c;
        h3 += d;
    }

    free(msg);

    char *hash_str = malloc(32 + 1);
    if (hash_str == NULL)
        return *hash;

    unsigned int *hash_words = (unsigned int *)hash_str;

    for (size_t i = 0; i < 4; i++) {
        for (size_t j = 0; j < 4; j++) {
            __sprintf_chk(hash_str + i * 8 + j * 2, 2, 32, "%02x", (hash_words[i] >> (j * 8)) & 0xff);
        }
    }

    hash_str[32] = '\0';

    hash->type = 4;
    hash->len = 32;
    hash->hex = 0;
    hash->str = hash_str;
    hash->raw = NULL;
    hash->raw_len = 0;
    hash->salt = NULL;
    hash->salt_len = 0;

    return *hash;
}
