#include <stddef.h>

int convert_number(char *dest, unsigned int a, int b) {
    if (b < 88 || b > 120) {
        return -1;
    }

    int base;
    const char *alphabet = NULL;

    if (b == 88) {
        base = 10;
    } else if (b == 89) {
        base = 8;
    } else if (b == 90) {
        base = 16;
        alphabet = "0123456789abcdef";
    } else if (b == 91) {
        base = 16;
        alphabet = "0123456789ABCDEF";
    } else {
        // The jump table in the binary only handles indices 0-3.
        // Values from 92 to 120 would result in undefined behavior/crash.
        return -1;
    }

    char buf[128];
    char *stack_ptr = &buf[127];
    unsigned int temp_a = a;

    while (temp_a != 0) {
        unsigned int digit = temp_a % base;
        if (base == 16) {
            *stack_ptr-- = alphabet[digit];
        } else {
            *stack_ptr-- = (char)(digit + '0');
        }
        temp_a /= base;
    }

    char *src = stack_ptr + 1;
    char *d = dest;
    while (src <= &buf[127]) {
        *d++ = *src++;
    }
    *d = '\0';

    return (int)(d - dest);
}
