#include <stddef.h>

void reverse_string(char *s) {
    if (s == NULL || *s == '\0') {
        return;
    }

    char *end = s;
    while (*(end + 1) != '\0') {
        end++;
    }

    char *start = s;
    while (start < end) {
        char tmp_start = *start;
        char tmp_end = *end;
        
        start++;
        end--;
        
        *(start - 1) = tmp_end;
        *(end + 1) = tmp_start;
    }
}
