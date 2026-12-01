#include <stddef.h>

void uint_to_str(char *dest, unsigned int value) {
    char buffer[11];
    unsigned int temp = value;
    int pos = 9;

    // Initialize buffer with '0' and null-terminate
    for (int i = 0; i < 10; i++) {
        buffer[i] = '0';
    }
    buffer[10] = '\0';

    if (value != 0) {
        while (temp > 0) {
            unsigned int quot = temp / 10;
            unsigned int rem = temp % 10;
            buffer[pos--] = (char)(rem + '0');
            temp = quot;
            if (temp <= 9 && pos < 0) break; // Safety check for buffer bounds
            // The assembly loop condition is based on the value before division
            // but effectively processes all digits.
            if (temp == 0) break;
        }
    }

    // Find the first non-'0' character to skip leading zeros
    int start = 0;
    while (start < 9 && buffer[start] == '0') {
        start++;
    }

    // Copy from the first significant digit to the destination
    int i = start;
    while (buffer[i] != '\0') {
        dest[i - start] = buffer[i++];
    }
    dest[i - start] = '\0';
}
