#include <stddef.h>

void reverse_string(char *str) {
    if (str == NULL || *str == '\0') {
        return;
    }

    char *end = str;
    while (*(end + 1) != '\0') {
        end++;
    }

    char *start = str;
    while (start < end) {
        char temp_start = *start;
        char temp_end = *end;
        
        start++;
        end--;
        
        *(start - 1) = temp_end;
        *(end + 1) = temp_start;
    }
}
