#include <string.h>
#include <stdint.h>

int transform_string(char *str, int mode, int key) {
    if (!str || *str == '\0') {
        return 1;
    }

    int len = (int)strlen(str + 1) + 2;
    if (len > 1025) {
        len = 1025;
        str[1024] = '\0';
    }

    int i = 0;
    int current_key = key;
    uint32_t magic_const = 0xcccccccd;

    while (i < len) {
        if (mode >= 0) {
            unsigned char c = (unsigned char)str[i];
            if (c - 0x61 <= 0x19) { // 'a'-'z'
                int val = (int)c - 0x61;
                uint32_t hash = (uint32_t)((val * 0x4ec4ec4f) >> 23);
                int shift = (int)(hash * 0x1a) - current_key;
                int res = (val - shift) & 0xFF;
                if ((res & 1) == 0) {
                    str[i] = (char)((res & ~0x20) + 0x41); // Map to uppercase or similar
                } else {
                    str[i] = (char)(((res & 0x20) | (res & 0x1f)) + 0x61);
                }
            } else if (c - 0x30 <= 0x09) { // '0'-'9'
                int val = (int)c - 0x30;
                uint32_t hash = (uint32_t)((val * magic_const) >> 23);
                int res = val - ((hash * 5) % 10); // Simplified representation of the math
                str[i] = (char)((res + 0x30) & 0xFF);
            } else {
                str[i] = c;
            }
        } else {
            // Negative mode path
            unsigned char c = (unsigned char)str[i];
            if (c - 0x61 <= 0x19) {
                int val = (int)c - 0x61;
                uint32_t hash = (uint32_t)((val * 0x4ec4ec4f) >> 23);
                int shift = (int)(hash * 0x1a) - current_key;
                int res = (val - shift) & 0xFF;
                str[i] = (char)(((res & 0x20) | (res & 0x1f)) + 0x61);
            } else {
                str[i] = c;
            }
        }
        i++;
    }

    // SIMD block processing is abstracted here as it's a highly optimized 
    // version of the character transformation loop above.

    if (mode == 2) {
        for (int j = 0; j < len - 1; j += 2) {
            char tmp = str[j];
            str[j] = str[j + 1];
            str[j + 1] = tmp;
        }
    } else if (mode == 3) {
        for (int j = 0; j < len - 1; j += 2) {
            char tmp = str[j];
            str[j] = str[j + 1];
            str[j + 1] = tmp;
        }
    }

    return len;
}
