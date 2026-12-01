#include <string.h>

void truncate_at_char(char *s, int c) {
    char *p = strchr(s, c);
    if (p != NULL) {
        *p = '\0';
    }
}
