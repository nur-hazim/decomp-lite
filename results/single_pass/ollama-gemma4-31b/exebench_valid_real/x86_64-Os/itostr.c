#include <stddef.h>

int itoa(char *buf, int max_len, int val) {
    int count = 0;
    int i = 0;
    char *start_of_digits = buf;
    unsigned int uval;

    if (max_len <= 0) {
        return 0;
    }

    if (val < 0) {
        buf[count++] = '-';
        if (count >= max_len) {
            return count;
        }
        uval = (unsigned int)-val;
        start_of_digits = buf + 1;
    } else {
        uval = (unsigned int)val;
    }

    char *ptr = start_of_digits;
    int temp_val = (int)uval;
    while (count < max_len) {
        int digit = temp_val % 10;
        *ptr++ = (char)(digit + '0');
        count++;
        temp_val /= 10;
        if (temp_val == 0) {
            break;
        }
    }

    *ptr = '\0';

    char *end_of_digits = ptr - 1;
    char *left = start_of_digits;
    char *right = end_of_digits;

    while (left < right) {
        char tmp = *left;
        *left = *right;
        *right = tmp;
        left++;
        right--;
    }

    return count;
}
