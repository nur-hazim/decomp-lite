#include <string.h>

void truncate_at_char(char *str, int c) {
    char *pos = strchr(str, (int)c);
    if (pos != NULL) {
        *pos = '\0';
    }
}
