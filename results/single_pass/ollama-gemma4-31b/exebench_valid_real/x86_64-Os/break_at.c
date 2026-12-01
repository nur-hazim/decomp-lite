#include <string.h>

void *truncate_at_char(char *s, char c, void *ret) {
    char *p = strchr(s, (int)c);
    if (p != NULL) {
        *p = '\0';
    }
    return ret;
}
