#include <stdio.h>

void sub_1100(int len, int key, char *buf) {
    if (len == 0) {
        buf[0] = '0';
        buf[1] = '\0';
        return;
    }

    int i = 0;
    unsigned int temp_len = (unsigned int)len;
    while (temp_len > 0) {
        int digit = temp_len % key;
        if (digit <= 9) {
            buf[i++] = (char)(digit + '0');
        } else {
            buf[i++] = (char)(digit - 10 + 'A');
        }
        temp_len /= key;
    }
    buf[i] = '\0';

    int left = 0;
    int right = i;
    while (i - left > left) {
        char tmp = buf[left];
        buf[left] = buf[right];
        buf[right] = tmp;
        left++;
        right--;
    }
}
