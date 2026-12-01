#include <string.h>

void truncate_at_last_occurrence(char *str, char c) {
    char *pos = strrchr(str, (int)c);
    if (pos != NULL) {
        *pos = '\0';
    }
}
