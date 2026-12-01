#include <stddef.h>

void process_string(const char *src, const char *arg2, const char *arg3, char *dest) {
    if (!src || !arg2 || !arg3 || !dest) return;

    unsigned char *u_src = (const unsigned char *)src;
    dest[0] = u_src[0];

    unsigned char *p = &u_src[1];
    while (*p != '\0') {
        if (*p >= 'A' && *p <= 'U') {
            dest[1] = *p;
            break;
        }
        p++;
    }

    dest[2] = (unsigned char)*arg2;
    dest[3] = (unsigned char)*arg3;
    dest[4] = '\0';
}
