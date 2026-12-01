#include <stddef.h>

int itoa_custom(char *dest, int len, int val) {
    int ret_val = 0;
    int i = 0;
    int sign = 0;
    unsigned int uval;

    if (len <= 0) {
        return 0;
    }

    if (val < 0) {
        dest[0] = '-';
        ret_val = 1;
        if (len == 1) {
            return 1;
        }
        dest++;
        len--;
        uval = (unsigned int)(-val);
        sign = 1;
    } else {
        uval = (unsigned int)val;
    }

    char *ptr = dest;
    char *end = dest + len;
    int quotient = uval;

    while (quotient > 9 && ptr < end) {
        // Fixed-point division by 10 using magic number 0xCCCCCCCD
        unsigned int q = (unsigned int)(((unsigned long long)quotient * 0xCCCCCCCDULL) >> 35);
        int digit = quotient - (q * 10);
        *ptr++ = (char)(digit + '0');
        quotient = q;
    }

    if (ptr < end) {
        *ptr = '\0';
    }

    // Reverse the digits written to the buffer
    char *start = dest;
    char *end_ptr = ptr - 1;
    while (start < end_ptr) {
        char tmp = *start;
        *start = *end_ptr;
        *end_ptr = tmp;
        start++;
        end_ptr--;
    }

    return ret_val;
}
