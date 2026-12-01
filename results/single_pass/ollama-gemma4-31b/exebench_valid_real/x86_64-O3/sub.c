#include <stddef.h>

void transform_string(char *str, int key_letters, int unused, int key_digits) {
    if (str == NULL) return;

    for (int i = 0; str[i] != '\0'; ++i) {
        unsigned char c = (unsigned char)str[i];
        if (c >= 'A' && c <= 'Z') {
            int val = (c - 'A') + key_letters;
            int res = val % 26;
            if (res < 0) res += 26;

            int shift = ((val - 0x41) & 1) ? -32 : 0;
            str[i] = (char)(res + 'a' + shift);
        } else if (c >= 'a' && c <= 'z') {
            int val = (c - 'a') + key_letters;
            int res = val % 26;
            if (res < 0) res += 26;

            int shift = ((val - 0x41) & 1) ? 32 : 0;
            str[i] = (char)(res + 'A' + shift);
        } else if (c >= '0' && c <= '9') {
            int val = (c - '0') + key_digits;
            int res = val % 10;
            if (res < 0) res += 10;
            str[i] = (char)(res + '0');
        }
    }
}
