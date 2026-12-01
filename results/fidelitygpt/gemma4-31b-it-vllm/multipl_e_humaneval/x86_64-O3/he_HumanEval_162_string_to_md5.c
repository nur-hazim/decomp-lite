#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdint.h>

typedef struct {
    uint32_t length;
    uint64_t reserved1;
    uint64_t reserved2;
    char *hash_str;
    uint64_t str_len;
    void *context;
} HashResult;

uint32_t MD5_Constants[64];

HashResult *calculate_md5_custom(HashResult *result, char *input_str) {
    uint32_t state[4];
    uint32_t buffer[16];
    uint32_t i;
    uint64_t bit_len;
    uint32_t block_size;
    uint8_t *msg_padded;
    uint32_t a, b, c, d;
    uint32_t f, g;
    uint32_t rotation;
    uint32_t i_const;
    uint32_t hash_len;
    char *hex_output;

    if (input_str == NULL || *input_str == '\0') {
        result->length = 0;
        result->hash_str = NULL;
        result->str_len = 0;
        return result;
    }

    // Initialize custom constants based on sine function
    for (i = 1; i < 65; i++) {
        MD5_Constants[i] = (uint32_t)((double)sin((double)i) * 0x100000000); //fixed I2
    }

    uint32_t input_len = strlen(input_str);
    block_size = input_len + 9 + (64 - (input_len + 9) % 64); //fixed I1
    msg_padded = malloc(block_size);

    if (msg_padded != NULL) {
        memcpy(msg_padded, input_str, input_len);
        msg_padded[input_len] = 0x80; //fixed I1
        memset(msg_padded + input_len + 1, 0, block_size - input_len - 9); //fixed I1
        
        bit_len = (uint64_t)input_len * 8;
        *(uint64_t *)(msg_padded + block_size - 8) = bit_len; //fixed I1

        a = 0x67452301;
        b = 0xefcdab89;
        c = 0x98badcfe;
        d = 0x10325476;

        for (uint32_t offset = 0; offset < block_size; offset += 64) {
            uint32_t old_a = a, old_b = b, old_c = c, old_d = d;
            uint32_t x[16];
            for (i = 0; i < 16; i++) {
                x[i] = *(uint32_t *)(msg_padded + offset + (i * 4)); //fixed I1, I6
            }

            // MD5-like transformation rounds
            for (i = 0; i < 64; i++) {
                uint32_t temp;
                if (i < 16) {
                    f = (b & c) | (~b & d);
                    rotation = (i * 7) & 0xf; // Simplified logic reconstruction
                } else if (i < 32) {
                    f = (d & b) | (~d & c);
                    rotation = (i * 12) & 0xf;
                } else if (i < 48) {
                    f = b ^ c ^ d;
                    rotation = (i * 17) & 0xf;
                } else {
                    f = c ^ (b | ~d);
                    rotation = (i * 22) & 0xf;
                }

                temp = d;
                d = c;
                c = b;
                b = b + ((a + f + MD5_Constants[i] + x[(i * 3) % 16]) << rotation | (a + f + MD5_Constants[i] + x[(i * 3) % 16]) >> (32 - rotation));
                a = temp;
            }
            a += old_a;
            b += old_b;
            c += old_c;
            d += old_d;
        }
        free(msg_padded);

        uint32_t final_state[4] = {a, b, c, d};
        hex_output = malloc(33); //fixed I4
        if (hex_output != NULL) {
            for (i = 0; i < 4; i++) {
                sprintf(hex_output + (i * 8), "%08x", final_state[i]); //fixed I2
            }
            hex_output[32] = '\0';
            result->hash_str = hex_output;
            result->str_len = 32;
            result->length = 4;
        } else {
            result->hash_str = NULL;
            result->length = 0;
        }
    } else {
        result->hash_str = NULL;
        result->length = 0;
    }

    return result;
}
