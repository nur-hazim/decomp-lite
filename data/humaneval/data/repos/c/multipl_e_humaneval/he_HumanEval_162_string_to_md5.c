#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <assert.h>
#include <stdio.h>

/* he_value tags: 0=None, 1=bool, 2=int, 3=float, 4=UTF-8 string,
   5=list, 6=tuple, 7=dict (parallel keys/items). */
typedef struct he_value he_value;
struct he_value {
    int tag; int64_t integer; double real; char *string;
    size_t length; he_value *items; he_value *keys;
};

static uint32_t rotl(uint32_t x, uint32_t n) {
    return (x << n) | (x >> (32 - n));
}

he_value he_HumanEval_162_string_to_md5(char * he_arg_0) {
    if (he_arg_0 == NULL || he_arg_0[0] == '\0') {
        he_value none = {0};
        return none;
    }

    static const uint32_t S[] = {
        7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22, 7, 12, 17, 22,
        5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20, 5, 9, 14, 20,
        4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23, 4, 11, 16, 23,
        6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21, 6, 10, 15, 21
    };

    uint32_t T[64];
    for (int i = 0; i < 64; i++) {
        T[i] = (uint32_t)(fabs(sin((double)(i + 1))) * 4294967296.0);
    }

    size_t len = strlen(he_arg_0);
    uint64_t bit_len = (uint64_t)len * 8;
    
    size_t pad_len = len + 1 + ((56 - (len + 1) % 64 + 64) % 64) + 8;
    uint8_t *msg = malloc(pad_len);
    if (!msg) {
        he_value none = {0};
        return none;
    }

    memcpy(msg, he_arg_0, len);
    msg[len] = 0x80;
    memset(msg + len + 1, 0, pad_len - len - 1 - 8);
    for (int i = 0; i < 8; i++) {
        msg[pad_len - 8 + i] = (uint8_t)((bit_len >> (i * 8)) & 0xFF);
    }

    uint32_t a = 0x67452301, b = 0xefcdab89, c = 0x98badcfe, d = 0x10325476;

    for (size_t offset = 0; offset < pad_len; offset += 64) {
        uint32_t X[16];
        for (int i = 0; i < 16; i++) {
            X[i] = ((uint32_t)msg[offset + i * 4]) |
                   ((uint32_t)msg[offset + i * 4 + 1] << 8) |
                   ((uint32_t)msg[offset + i * 4 + 2] << 16) |
                   ((uint32_t)msg[offset + i * 4 + 3] << 24);
        }

        uint32_t aa = a, bb = b, cc = c, dd = d;

        for (int i = 0; i < 64; i++) {
            uint32_t f, g;
            if (i < 16) {
                f = (b & c) | (~b & d);
                g = i;
            } else if (i < 32) {
                f = (b & d) | (c & ~d);
                g = (5 * i + 1) % 16;
            } else if (i < 48) {
                f = b ^ c ^ d;
                g = (3 * i + 5) % 16;
            } else {
                f = c ^ (b | ~d);
                g = (7 * i) % 16;
            }

            uint32_t temp = d;
            d = c;
            c = b;
            b = b + rotl(a + f + T[i] + X[g], S[i]);
            a = temp;
        }
        a += aa; b += bb; c += cc; d += dd;
    }

    free(msg);

    char *res_str = malloc(33);
    if (!res_str) {
        he_value none = {0};
        return none;
    }

    uint32_t result_words[4] = {a, b, c, d};
    int pos = 0;
    for (int i = 0; i < 4; i++) {
        uint32_t word = result_words[i];
        for (int j = 0; j < 4; j++) {
            sprintf(&res_str[pos], "%02x", (word >> (j * 8)) & 0xFF);
            pos += 2;
        }
    }
    res_str[32] = '\0';

    he_value result;
    result.tag = 4;
    result.string = res_str;
    result.length = 32;
    return result;
}
