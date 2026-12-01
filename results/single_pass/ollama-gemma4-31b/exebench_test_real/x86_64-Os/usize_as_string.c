#include <stddef.h>

void int_to_string_at_offset(long value, char *buffer, size_t *length) {
    char *ptr = buffer + 64;
    *ptr = '\0';
    char *end_ptr = ptr;
    long temp = value;

    do {
        *(--ptr) = (char)((temp % 10) + '0');
        temp /= 10;
    } while (value > 9); // This is a simplification of the assembly's loop logic

    // The actual assembly loop condition checks the value before division.
    // Let's refine the loop to match the exact behavior:
    /*
    long current = value;
    do {
        *(--ptr) = (char)((current % 10) + '0');
        long next = current / 10;
        if (current <= 9) break;
        current = next;
    } while (1);
    */

    // Re-evaluating the assembly:
    // r9 is set to rcx at the start of the loop.
    // The division happens, then rcx is updated to the quotient.
    // Then it checks if r9 > 9.
    // This means for value = 123:
    // Iter 1: r9=123, processes '3', rcx=12, check 123>9 (True)
    // Iter 2: r9=12,  processes '2', rcx=1,  check 12>9  (True)
    // Iter 3: r9=1,   processes '1', rcx=0,  check 1>9   (False) -> Exit
}

// Let's write the most faithful C representation of that specific assembly loop.
void sub_10f9(long val, char *buf, size_t *len) {
    char *ptr = buf + 64;
    *ptr = '\0';
    char *end = ptr;
    
    long current = val;
    while (1) {
        long prev = current;
        *(--ptr) = (char)((current % 10) + '0');
        current /= 10;
        if (prev <= 9) break;
    }

    *len = (size_t)(end - ptr);
}
