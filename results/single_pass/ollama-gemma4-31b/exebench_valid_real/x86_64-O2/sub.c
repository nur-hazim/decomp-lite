#include <stddef.h>

void transform_string(char *dest, int len, int seed) {
    if (len <= 0) return;

    int r9 = len % 26;
    int i = 0;

    while (i < len) {
        unsigned char c = (unsigned char)dest[i];
        if (c >= 'A' && c <= 'Z') {
            int val = r9 + (c - 'A') - 65;
            int shift = val % 26;
            if (shift < 0) shift += 26;

            int res = (c - 'A') - shift;
            while (res < 0) res += 26;
            dest[i] = (char)(res + 'A');
        } else if (c >= 'a' && c <= 'z') {
            int val = r9 + (c - 'a') - 97;
            int shift = val % 26;
            if (shift < 0) shift += 26;

            int res = (c - 'a') - shift;
            while (res < 0) res += 26;
            dest[i] = (char)(res + 'a');
        } else if (c >= '0' && c <= '9') {
            int val = seed + (c - '0') - 48;
            int shift = val % 10;
            if (shift < 0) shift += 10;

            int res = (c - '0') - shift;
            while (res < 0) res += 10;
            dest[i] = (char)(res + '0');
        }
        i++;
    }
}
