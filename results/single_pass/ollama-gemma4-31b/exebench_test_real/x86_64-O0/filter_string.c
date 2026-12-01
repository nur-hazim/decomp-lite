#include <stddef.h>

size_t remove_chars(char *s1, const char *s2) {
    char *ptr_dest = s1;
    char *ptr_src = s1;

    while (*ptr_src != '\0') {
        const char *p_temp = s2;
        while (*p_temp != '\0' && *p_temp != *ptr_src) {
            p_temp++;
        }

        if (*p_temp == '\0') {
            *ptr_dest = *ptr_src;
            ptr_dest++;
        }
        ptr_src++;
    }

    *ptr_dest = '\0';
    return (size_t)(ptr_dest - s1);
}
