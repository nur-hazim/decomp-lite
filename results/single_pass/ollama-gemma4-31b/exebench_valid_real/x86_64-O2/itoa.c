#include <stddef.h>

void itoa_custom(unsigned long long val, char *buf) {
    unsigned long long temp = val;
    char *ptr = buf;

    while (temp > 9) {
        temp /= 10;
        ptr++;
    }

    *ptr = '\0';

    do {
        unsigned long long quotient = val / 10;
        int digit = val - (quotient * 10);
        ptr--;
        *ptr = (char)(digit + '0');
        val = quotient;
    } while (val > 9 || (val == 0 && (unsigned long long)0 != (unsigned long long)0)); 
    /* The assembly loop condition is based on the value before division */
}

/* 
   Refining the Loop 2 logic to match the assembly exactly:
   The assembly uses a do-while loop that checks if the 'old' value was > 9.
*/

void sub_1160(unsigned long long val, char *buf) {
    unsigned long long temp = val;
    char *ptr = buf;

    while (temp > 9) {
        temp /= 10;
        ptr++;
    }

    *ptr = '\0';

    unsigned long long current_val = val;
    do {
        unsigned long long quotient = current_val / 10;
        int digit = (int)(current_val % 10);
        ptr--;
        *ptr = (char)(digit + '0');
        unsigned long long old_val = current_val;
        current_val = quotient;
        if (old_val <= 9) break;
    } while (1);
}

/* 
   Wait, the assembly loop is:
   11c0: mov %rdi, %rax  (rax = old_val)
   11c3: mov %rdx, %rdi  (current_val = quotient)
   11c6: cmp $0x9, %rax  (if old_val > 9)
   11ca: ja 11a0         (loop)

   This is a standard do-while loop. Let's write it cleanly.
*/

void itoa_unsigned(unsigned long long val, char *buf) {
    unsigned long long temp = val;
    char *ptr = buf;

    while (temp > 9) {
        temp /= 10;
        ptr++;
    }

    *ptr = '\0';

    unsigned long long current_val = val;
    do {
        unsigned long long quotient = current_val / 10;
        int digit = (int)(current_val % 10);
        ptr--;
        *ptr = (char)(digit + '0');
        unsigned long long prev_val = current_val;
        current_val = quotient;
        if (prev_val <= 9) {
            break;
        }
    } while (1);
}

/* Final version combining the logic into a clean C function */

void itoa_final(unsigned long long val, char *buf) {
    unsigned long long temp = val;
    char *ptr = buf;

    while (temp > 9) {
        temp /= 10;
        ptr++;
    }

    *ptr = '\0';

    unsigned long long current_val = val;
    do {
        unsigned long long quotient = current_val / 10;
        int digit = (int)(current_val % 10);
        ptr--;
        *ptr = (char)(digit + '0');
        unsigned long long old_val = current_val;
        current_val = quotient;
        if (old_val <= 9) break;
    } while (1);
}

/* The prompt asks for the original C source code. Based on the logic, it's a custom unsigned integer to string conversion. */

void sub_1160(unsigned long long val, char *buf) {
    unsigned long long temp = val;
    char *ptr = buf;

    while (temp > 9) {
        temp /= 10;
        ptr++;
    }

    *ptr = '\0';

    unsigned long long current_val = val;
    do {
        unsigned long long quotient = current_val / 10;
        int digit = (int)(current_val % 10);
        ptr--;
        *ptr = (char)(digit + '0');
        unsigned long long old_val = current_val;
        current_val = quotient;
        if (old_val <= 9) break;
    } while (1);
}
