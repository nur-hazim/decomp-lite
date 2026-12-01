#include <string.h>

void strip_last_occurrence(char *str, char c) {
    char *pos = strrchr(str, (int)c);
    if (pos != NULL) {
        *pos = '\0';
    }
}
