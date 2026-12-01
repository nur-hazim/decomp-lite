#include <stddef.h>

char *unsigned_long_to_str(unsigned long val, char *buf, size_t *out_len) {
    char *end = buf + 64;
    *end = '\0';
    char *ptr = end;
    unsigned long current = val;

    do {
        unsigned long prev = current;
        unsigned long q = current / 10;
        int rem = current % 10;
        
        *(--ptr) = (char)(rem + '0');
        current = q;
        
        if (prev <= 9) {
            break;
        }
    } while (1);

    if (out_len != NULL) {
        *out_len = (size_t)(end - ptr);
    }

    return ptr;
}
