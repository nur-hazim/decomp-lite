#include <stddef.h>

extern unsigned long global_key;

void decrypt_string(char *str) {
    if (str == NULL || *str == '\0') {
        return;
    }

    int vals[3];
    vals[0] = (int)(global_key & 0xFFFFFFFF);
    vals[1] = (int)((global_key >> 32) & 0xFFFFFFFF);
    vals[2] = 2;

    int i = 0;
    int val = 3;
    while (*str != '\0') {
        *str -= val;
        i++;
        if (i == 3) {
            str++;
            if (*str == '\0') break;
            *str -= vals[0];
            i = 1;
        } else {
            str++;
            if (*str == '\0') break;
            val = vals[i];
        }
    }
}
