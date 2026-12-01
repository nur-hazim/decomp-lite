#include <string.h>

void truncate_at_char(char *str, int c) {
    char *ptr = strchr(str, c);
    if (ptr != NULL) {
        *ptr = '\0';
    }
}
