#include <string.h>

void reverse_string(char *str) {
    if (*str == '\0') {
        return;
    }

    size_t len = strlen(str + 1) + 1;
    if (len / 2 == 0) {
        return;
    }

    char *start = str;
    char *end = str + len - 1;
    char *mid = str + (len / 2);

    while (start != mid) {
        char temp_end = *end;
        char temp_start = *start;
        start++;
        end--;
        *(start - 1) = temp_end;
        *(end + 1) = temp_start;
    }
}
