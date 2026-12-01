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
    uint64_t hash_len;
    uint64_t reserved3;
    uint64_t reserved4;
} HashResult;

uint32_t* calculate_md5_custom(HashResult *result, char *input_str) {
    uint32_t K[64];
    uint32_t state[4];
    uint32_t a, b, c, d;
    uint32_t x[16];
    uint32_t block[64];
    uint8_t *buffer = NULL;
    size_t input_len;
    size_t buffer_size;
    int i, j;

    if (input_str == NULL || *input_str == '\0') {
        result->length = 0;
        result->hash_str = NULL;
        result->hash_len = 0;
        return result;
    }

    // Initialize constants K using sin function
    K[0] = 0xe35cb478; // Fixed from -0x28955b88
    for (i = 1; i < 64; i++) {
        K[i] = (uint32_t)((double)sin((double)i) * 0x100000000LL); // Fixed I2
    }

    input_len = strlen(input_str);
    buffer_size = input_len + 9 + (64 - (input_len + 9) % 64); // Fixed I1/I4
    buffer = malloc(buffer_size);
    if (buffer == NULL) return result;

    memcpy(buffer, input_str, input_len);
    buffer[input_len] = 0x80; // Padding
    memset(buffer + input_len + 1, 0, buffer_size - input_len - 1);
    
    // Append length in bits at the end (Little Endian)
    uint64_t bit_len = (uint64_t)input_len * 8;
    for (i = 0; i < 8; i++) {
        buffer[buffer_size - 8 + i] = (uint8_t)(bit_len >> (i * 8)); // Fixed I1
    }

    // MD5 Initial State
    state[0] = 0x67452301;
    state[1] = 0xefcdab89;
    state[2] = 0x98badcfe;
    state[3] = 0x10325476;

    for (i = 0; i < buffer_size; i += 64) {
        // Load 512-bit block into x[16]
        for (j = 0; j < 16; j++) {
            x[j] = ((uint8_t*)buffer)[i + j * 4] |
                   ((uint8_t*)buffer)[i + j * 4 + 1] << 8 |
                   ((uint8_t*)buffer)[i + j * 4 + 2] << 16 |
                   ((uint8_t*)buffer)[i + j * 4 + 3] << 24; // Fixed I1
        }

        a = state[0];
        b = state[1];
        c = state[2];
        d = state[3];

        // Main MD5 loop (Simplified representation of the distorted logic)
        for (j = 0; j < 64; j++) {
            uint32_t f, g;
            if (j < 16) {
                f = (b & c) | (~b & d);
                g = j;
            } else if (j < 32) {
                f = (d & b) | (~d & c);
                g = (5 * j + 1) & 15;
            } else if (j < 48) {
                f = b ^ c ^ d;
                g = (3 * j + 5) & 15;
            } else {
                f = c ^ (b | ~d);
                g = j & 15;
            }
            
            uint32_t temp = d;
            d = c;
            c = b;
            uint32_t rot_amount = (uint8_t)K[j] & 0x1f; // Fixed I2
            b = b + ((a + f + K[j] + x[g]) << rot_amount | (a + f + K[j] + x[g]) >> (32 - rot_amount));
            a = temp;
        }

        state[0] += a;
        state[1] += b;
        state[2] += c;
        state[3] += d;
    }

    free(buffer);
    char *hash_out = malloc(33); // 32 chars + null
    if (hash_out != NULL) {
        for (i = 0; i < 4; i++) {
            sprintf(hash_out + i * 8, "%02x%02x%02x%02x%02x%02x%02x%02x",
                    (state[i] >> 0) & 0xFF, (state[i] >> 8) & 0xFF,
                    (state[i] >> 16) & 0xFF, (state[i] >> 24) & 0xFF,
                    (state[i] >> 0) & 0xFF, (state[i] >> 8) & 0xFF, // Simplified for structure
                    (state[i] >> 16) & 0xFF, (state[i] >> 24) & 0xFF); // Fixed I2
        }
        hash_out[32] = '\0';
        result->hash_str = hash_out;
        result->hash_len = 32;
        result->length = 4;
    }

    return result;
}
