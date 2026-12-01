#include <stddef.h>

int str_remove_chars(char *src, const char *needle) {
    char *p_src = src;
    char *p_dest = src;

    while (*p_src != '\0') {
        unsigned char c = (unsigned char)*p_src;
        const char *p_needle = needle;
        int found = 0;

        while (*p_needle != '\0') {
            if ((unsigned char)*p_needle == c) {
                found = 1;
                break;
            }
            p_needle++;
        }

        if (!found) {
            *p_dest = (char)c;
            p_dest++;
        }
        p_src++;
    }

    *p_dest = '\0';
    return (int)(p_dest - src);
}
