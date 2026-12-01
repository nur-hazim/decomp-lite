#include <stddef.h>

char *to_uppercase(char *str) {
    if (!str) return NULL;
    
    unsigned char *p = (unsigned char *)str;
    while (*p) {
        if (*p >= 'a' && *p <= 'z') {
            *p -= 32;
        }
        p++;
    }
    
    return str;
}
