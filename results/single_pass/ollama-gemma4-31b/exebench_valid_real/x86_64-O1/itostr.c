#include <stddef.h>

int itoa(char *buf, int n, int val) {
    if (n <= 0) {
        return 0;
    }

    int v = val;
    char *original_buf = buf;
    int sign_len = 0;

    if (v < 0) {
        buf[0] = '-';
        sign_len = 1;
        n--;
        buf++;
        v = -v;
        if (n <= 0) {
            return 1;
        }
    }

    char *end = buf + n;
    char *curr = buf;

    while (curr < end) {
        int digit = v % 10;
        *curr = (char)(digit + '0');
        curr++;
        if (v <= 9) {
            break;
        }
        v /= 10;
    }

    *curr = '\0';

    char *left = buf;
    char *right = curr - 1;
    while (left < right) {
        char tmp = *left;
        *left = *right;
        *right = tmp;
        left++;
        right--;
    }

    return (int)(curr - original_buf);
}
