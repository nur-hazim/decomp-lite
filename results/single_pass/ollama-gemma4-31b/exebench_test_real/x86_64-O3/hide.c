#include <stddef.h>

extern int global_key;

void encrypt_string(char *str) {
    if (str == NULL || *str == '\0') {
        return;
    }

    int key_val = global_key;
    int stack_array[4]; 
    // Based on the assembly:
    // [rsp + 8]  = key_val
    // [rsp + 12] = uninitialized/garbage
    // [rsp + 16] = 2
    stack_array[0] = key_val;
    stack_array[1] = 0; // Value at [rsp+12] is not explicitly set, but used.
    stack_array[2] = 2;

    unsigned char c = (unsigned char)*str;
    int i = 0;

    while (1) {
        if (i == 0) {
            c += 3;
            i = 1;
        } else if (i < 3) {
            c += stack_array[i];
            i++;
        }

        *str = (char)c;

        if (i == 3) {
            str++;
            if (*str == '\0') break;
            c = (unsigned char)*str;
            c += stack_array[0];
            *str = (char)c;
            i = 1;
        }

        str++;
        if (*str == '\0') break;
        c = (unsigned char)*str;
    }
}
