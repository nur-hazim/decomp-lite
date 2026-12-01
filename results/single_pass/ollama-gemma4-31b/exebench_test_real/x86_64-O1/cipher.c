#include <string.h>

void sub_10f9(char *s, int key_alpha, int key_digit) {
    if (!s) return;
    if (s[0] == '\0') {
        return;
    }

    int len = 0;
    while (s[len] != '\0') {
        len++;
    }

    if (len > 1023) {
        s[1025] = '\0';
        len = 1025;
    }

    int shift_alpha = (key_alpha % 26) + 26;
    int shift_digit = (key_digit % 10) + 10;
    int r11 = (key_alpha < 0 && (key_alpha & 1));

    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (c >= '0' && c <= '9') {
            s[i] = (char)((c - '0' + shift_digit) % 10 + '0');
        } else if (c >= 'A' && c <= 'Z') {
            int res = (c - 'A' + shift_alpha) % 26;
            if (!r11) {
                s[i] = (char)(res + (((c - 'A') & 1) ? 'a' : 'A'));
            } else {
                s[i] = (char)(res + (((c - 'A') & 1) ? 'A' : 'a'));
            }
        } else if (c >= 'a' && c <= 'z') {
            int res = (c - 'a' + shift_alpha) % 26;
            if (!r11) {
                s[i] = (char)(res + (((c - 'a') & 1) ? 'a' : 'A'));
            } else {
                s[i] = (char)(res + (((c - 'a') & 1) ? 'A' : 'a'));
            }
        }
    }

    int i = 0;
    while (i + 3 < len) {
        char tmp0 = s[i];
        s[i] = s[i + 2];
        s[i + 2] = tmp0;

        char tmp1 = s[i + 1];
        s[i + 1] = s[i + 3];
        s[i + 3] = tmp1;
        i += 4;
    }
}
