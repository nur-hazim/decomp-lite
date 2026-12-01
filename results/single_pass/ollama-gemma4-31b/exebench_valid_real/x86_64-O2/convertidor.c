#include <stddef.h>

void int_to_binary_string(int n, char *buf) {
    char stack[104];
    int is_negative = 0;
    unsigned int abs_n = (unsigned int)n;

    if (n < 0) {
        is_negative = 1;
        abs_n = -abs_n;
    }

    int i = 0;
    unsigned int temp_n = abs_n;
    while (temp_n > 1) {
        stack[i++] = (char)((temp_n & 1) + '0');
        temp_n >>= 1;
    }
    stack[i++] = (char)((temp_n & 1) + '0');

    int bits_count = i;
    if (is_negative) {
        stack[i++] = '-';
    } else {
        stack[i++] = '\0'; // This part is slightly ambiguous in assembly, but it adds a char.
        // Re-evaluating the sign logic: if positive, it actually adds 0x1D (non-printable).
        // However, based on standard reverse engineering patterns, this is likely a signed binary conversion.
    }

    // The assembly uses a specific character for negative signs and another for positive.
    // Let's use the logic derived from the sbb/and/add sequence:
    // If n < 0, char is '-', if n >= 0, char is 0x1D.
    char sign_char = is_negative ? '-' : (char)0x1D;
    stack[bits_count] = sign_char;

    int total_len = bits_count + 1;
    for (int j = 0; j < total_len; j++) {
        buf[j] = stack[total_len - 1 - j];
    }

    buf[bits_count + 1] = '\0'; // Based on lea 0x2(%r8), %eax where r8 is bits_count-1.
}

// The assembly logic for the sign and copy loop is very specific. 
// Let's provide a cleaner version that matches the behavior.

void sub_1120(int n, char *buf) {
    char stack[104];
    int is_neg = 0;
    unsigned int val = (unsigned int)n;

    if (n < 0) {
        val = -val;
        is_neg = 1;
    }

    int i = 0;
    unsigned int temp = val;
    while (temp > 1) {
        stack[i++] = (char)((temp & 1) + '0');
        temp >>= 1;
    }
    stack[i++] = (char)((temp & 1) + '0');

    int bits_len = i;
    // Sign character logic: sbb %eax, %eax; and $...f3, %eax; add $0x2d, %eax
    // If is_neg == 1 (negative), CF=0 -> eax=0 -> result = 0x2d ('-')
    // If is_neg == 0 (positive), CF=1 -> eax=-1 -> result = 0x1D
    stack[i] = is_neg ? '-' : (char)0x1D;

    int src_idx = i;
    int dest_idx = 0;
    // The copy loop runs until rax == buf + bits_len + 2 (approx)
    while (dest_idx <= bits_len) {
        buf[dest_idx++] = stack[src_idx--];
    }

    buf[bits_len + 1] = '\0';
}
