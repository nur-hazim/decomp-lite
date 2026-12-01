#include <stdint.h>
#include <stddef.h>

extern uint64_t global_key;

int encrypt_string(char *s) {
    if (s == NULL || *s == '\0') {
        return 0;
    }

    uint32_t key[3];
    key[0] = (uint32_t)(global_key & 0xFFFFFFFF);
    key[1] = (uint32_t)((global_key >> 32) & 0xFFFFFFFF);
    key[2] = 2;

    unsigned char *p = (unsigned char *)s;
    unsigned char c = *p;
    int i = 0;

    // Process first character separately
    uint32_t val = 3;
    i++;
    c += val;
    *p = c;

    if (i == 3) {
        i = 0;
    }

    p++;
    while (*p != '\0') {
        c = *p;
        val = key[i];
        i++;
        c += val;
        *p = c;

        if (i == 3) {
            i = 0;
        }
        p++;
    }

    return i;
}
