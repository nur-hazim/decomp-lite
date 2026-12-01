#include <stddef.h>

void process_string(const char *src, const char *p2, const char *p3, char *dest) {
    dest[0] = *src;
    const char *ptr = src + 1;

    while (*ptr != '\0') {
        if (*ptr == 'A' || *ptr == 'E' || *ptr == 'I' || *ptr == 'O' || *ptr == 'U') {
            dest[1] = *ptr;
            goto end_loop;
        }
        ptr++;
    }

end_loop:
    dest[2] = *p2;
    dest[3] = *p3;
    dest[4] = '\0';
}
