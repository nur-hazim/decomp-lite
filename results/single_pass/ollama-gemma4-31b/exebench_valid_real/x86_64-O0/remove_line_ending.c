#include <string.h>

void truncate_at_last_char(char *str, int c) {
    char *pos = strrchr(str, (char)c);
    if (pos != NULL) {
        *pos = '\0';
    }
}
