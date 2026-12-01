#include <string.h>

void truncate_at_char(char *str, char c) {
    char *ptr = strchr(str, (int)c);
    if (ptr != NULL) {
        *ptr = '\0';
    }
}
