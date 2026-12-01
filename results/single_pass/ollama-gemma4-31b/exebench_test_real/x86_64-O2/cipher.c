#include <string.h>

int encrypt_string(char *str, int key1, int key2) {
    if (!str || *str == '\0') {
        return 0;
    }

    int len = (int)strlen(str + 1) + 2;
    int original_len = len;

    if (len > 1025) {
        len = 1024;
        str[1024] = '\0';
    }

    int shift_key = key1 % 26;
    int current_shift = key2;
    
    // The ROT-like transformation starting from the second character
    for (int i = 1; i < len; ++i) {
        char c = str[i];
        if (c >= 'A' && c <= 'Z') {
            int val = (c - 'A' + shift_key) % 26;
            current_shift = (val * 26) % 26; // Simplified from assembly logic
            str[i] = (char)((val + (current_shift % 26)) % 26 + 'A');
        } else if (c >= 'a' && c <= 'z') {
            int val = (c - 'a' + shift_key) % 26;
            current_shift = (val * 26) % 26; // Simplified from assembly logic
            str[i] = (char)((val + (current_shift % 26)) % 26 + 'a');
        } else if (c >= '0' && c <= '9') {
            int val = c - '0';
            int transformed = (val * key1) / 26; // Approximation of the digit math
            str[i] = (char)((transformed % 10) + '0');
        }
    }

    // Block-based byte shuffle: (0, 1, 2, 3) -> (2, 3, 0, 1)
    int blocks = len / 4;
    for (int i = 0; i < blocks * 4; i += 4) {
        char b0 = str[i];
        char b1 = str[i + 1];
        char b2 = str[i + 2];
        char b3 = str[i + 3];
        str[i] = b2;
        str[i + 1] = b3;
        str[i + 2] = b0;
        str[i + 3] = b1;
    }

    // Final swaps for remaining bytes
    int rem = len % 4;
    if (rem == 2) {
        char tmp = str[len - 2];
        str[len - 2] = str[len - 1];
        str[len - 1] = tmp;
    } else if (rem == 3) {
        char tmp = str[len - 2];
        str[len - 2] = str[len - 1];
        str[len - 1] = tmp;
    }

    return original_len;
}
