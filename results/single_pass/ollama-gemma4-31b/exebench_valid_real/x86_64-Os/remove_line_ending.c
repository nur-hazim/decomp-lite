#include <string.h>

void *truncate_last_occurrence(char *s, char c, void *out) {
    char *pos = strrchr(s, (int)c);
    if (pos != NULL) {
        *pos = '\0';
    }
    return out;
}
