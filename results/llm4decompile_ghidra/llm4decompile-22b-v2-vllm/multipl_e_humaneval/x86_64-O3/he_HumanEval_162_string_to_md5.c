struct md5_s md5(const char *str)
{
    struct md5_s result = {0};
    unsigned char *padded = NULL;
    unsigned char *data = NULL;
    unsigned int len = 0;
    unsigned int i = 0;
    unsigned int j = 0;
    unsigned int k = 0;
    unsigned int AA = 0;
    unsigned int BB = 0;
    unsigned int CC = 0;
    unsigned int DD = 0;
    unsigned int
        A = 0x67452301,
        B = 0xefcdab89,
        C = 0x98badcfe,
        D = 0x10325476;

    if (str == NULL || strlen(str) == 0) {
        return result;
    }

    int table[] = {
        0, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 7, 8, 8, 9, 9, 10, 10, 11, 11, 12, 12, 13, 13, 14, 14, 15, 15,
        1, 0, 3, 2, 5, 4, 7, 6, 9, 8, 11, 10, 13, 12, 15, 14,
        2, 3, 0, 1, 6, 7, 4, 5, 10, 11, 8, 9, 14, 15, 12, 13,
        3, 2, 1, 0, 5, 4, 7, 6, 9, 8, 11, 10, 13, 12, 15, 14
    };

    int
        rotate_amount[] = {
            7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22,
            5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20,
            4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23,
            6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21
        };

    int
        sin_table[] = {
            0, 12, 24, 40, 56, 64, 66, 56, 40, 24, 12, 0, 64, 66, 56, 40,
            24, 12, 0, 66, 56, 40, 24, 12, 0, 64, 66, 56, 40, 24, 12, 0,
            64, 66, 56, 40, 24, 12, 0, 66, 56, 40, 24, 12, 0, 64, 66, 56,
            40, 24, 12, 0, 66, 56, 40, 24, 12, 0, 64, 66, 56, 40, 24, 12
        };

    len = strlen(str);
    padded = malloc(len + 9 + (64 - (len % 64)));
    if (padded == NULL) {
        return result;
    }

    __memcpy_chk(padded, str, len, len + 9 + (64 - (len % 64)));
    padded[len] = 0x80;
    __memset_chk(padded + len + 1, 0, len + 9 + (64 - (len % 64)) - len - 1, len + 9 + (64 - (len % 64)) - len - 1);
    padded[len + 9 + (64 - (len % 64)) - 8] = (len * 8);

    data = padded;
    result.length = len + 9 + (64 - (len % 64));

    for (i = 0; i < result.length; i += (64)) {
        AA = A;
        BB = B;
        CC = C;
        DD = D;

        for (j = 0; j < 64; j += 4) {
            AA = BB + (((CC ^ DD) & BB) ^ DD) + data[j + 0] + sin_table[(j + 0) % 64];
            AA = (AA << rotate_amount[j + 0]) | (AA >> (32 - rotate_amount[j + 0]));
            AA += CC;
            DD = CC;
            CC = BB;
            BB = AA;
            AA = BB + (((DD ^ CC) & BB) ^ CC) + data[j + 1] + sin_table[(j + 1) % 64];
            AA = (AA << rotate_amount[j + 1]) | (AA >> (32 - rotate_amount[j + 1]));
            AA += DD;
            CC = DD;
            DD = BB;
            BB = AA;
            AA = BB + (((CC ^ DD) & BB) ^ DD) + data[j + 2] + sin_table[(j + 2) % 64];
            AA = (AA << rotate_amount[j + 2]) | (AA >> (32 - rotate_amount[j + 2]));
            AA += CC;
            DD = CC;
            CC = BB;
            BB = AA;
            AA = BB + (((DD ^ CC) & BB) ^ CC) + data[j + 3] + sin_table[(j + 3) % 64];
            AA = (AA << rotate_amount[j + 3]) | (AA >> (32 - rotate_amount[j + 3]));
            AA += DD;
            CC = DD;
            DD = BB;
            BB = AA;
        }

        A += BB;
        B += CC;
        C += DD;
        D += AA;

        data += (64);
    }

    free(padded);

    padded = malloc(33);
    if (padded == NULL) {
        return result;
    }

    result.size = 32;
    result.hash = padded;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 8; j += 2) {
            __sprintf_chk(result.hash + (i * 8) + j, 2, 33 - (i * 8) - j, "%02x", (unsigned int) ((
