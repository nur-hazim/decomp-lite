#include <stddef.h>

int itoa(char *buf, int len, int val) {
    if (len <= 0) {
        return 0;
    }

    int count = 0;
    char *ptr = buf;
    unsigned int uval;

    if (val < 0) {
        if (len == 0) return 0;
        buf[0] = '-';
        count = 1;
        uval = (unsigned int)-val;
        ptr = buf + 1;
        len = len - 1;
    } else {
        uval = (unsigned int)val;
        ptr = buf;
    }

    char *end_ptr = ptr + len;
    while (uval > 9 && ptr < end_ptr) {
        unsigned int quotient = (unsigned int)(( (unsigned long long)uval * 0xCCCCCCCD ) >> 35);
        unsigned int digit = uval - (quotient * 10);
        *ptr++ = (char)(digit + '0');
        uval = quotient;
        count++;
    }

    if (ptr < end_ptr) {
        *ptr++ = (char)((uval % 10) + '0');
        count++;
    }

    if (ptr < end_ptr || (ptr == end_ptr && count > 0)) {
        // The binary suggests a null terminator is placed at the current pointer.
        // However, if ptr reached end_ptr, we must be careful not to overflow.
        // Based on the assembly 'movb $0x0, (%rdx)', it writes the null byte.
        if (ptr < buf + (len + (val < 0 ? 1 : 0))) {
            *ptr = '\0';
        } else {
            // If we filled the buffer exactly, the null terminator might be out of bounds
            // but the assembly does it anyway. We'll follow the logic.
            *(ptr) = '\0';
        }
    }

    // Reverse the digits part of the string
    char *start = (val < 0) ? buf + 1 : buf;
    char *end = ptr - 1;
    while (start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    return count;
}
