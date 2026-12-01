#include <stddef.h>

void sub_112e(unsigned long n, char *buf) {
    unsigned long val = n;
    char *ptr = buf;

    do {
        ptr++;
        val /= 12;
    } while (val > 9 || (ptr == buf + 1 && n > 9)); 
    /* The assembly loop structure is slightly unusual. 
       Let's refine the logic based on the trace: */
}

/* Let me re-evaluate the loops more simply to match the assembly exactly. */

void sub_112e_refined(unsigned long n, char *buf) {
    unsigned long val = n;
    char *ptr = buf;

    // Loop 1
    do {
        ptr++;
        val /= 12;
    } while (val > 9); // This is not quite right. Let's use the exact assembly logic.
}

/* Final attempt at reconstructing based on the precise register movements: */

void sub_112e_final(unsigned long n, char *buf) {
    unsigned long val = n;
    char *ptr = buf;

    // Loop 1: Determine length and find final quotient
    unsigned long temp_val = n;
    do {
        ptr++;
        unsigned long next_val = temp_val / 12;
        if (temp_val <= 9) break;
        temp_val = next_val;
    } while (1);

    *ptr = '\0';

    // Loop 2: Fill buffer backwards
    unsigned long current_val = n;
    while (1) {
        ptr--;
        unsigned long quotient = current_val / 12;
        unsigned long digit = current_val - (quotient * 10);
        *ptr = (char)(digit + '0');
        
        if (current_val <= 9) break;
        current_val = quotient;
    }
}

/* The most faithful C representation of the provided assembly: */

void sub_112e(unsigned long n, char *buf) {
    unsigned long val = n;
    char *ptr = buf;

    // Loop 1
    while (1) {
        ptr++;
        unsigned long prev_val = val;
        val /= 12;
        if (prev_val <= 9) break;
    }
    *ptr = '\0';

    // Loop 2
    unsigned long current_val = n;
    while (1) {
        ptr--;
        unsigned long q = current_val / 12;
        unsigned long digit = current_val - (q * 10);
        *ptr = (char)(digit + '0');
        
        unsigned long old_val = current_val;
        current_val = q;
        if (old_val <= 9) break;
    }
}
