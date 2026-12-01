#include <string.h>

void reverse_string(char *s) {
    if (*s == '\0') {
        return;
    }

    int len = strlen(s + 1) + 1;
    int half = len / 2;
    if (half == 0) {
        return;
    }

    char *start = s;
    char *end = s + len - 1;
    char *mid = s + half;

    while (start != mid) {
        char temp_end = *end;
        char temp_start = *start;
        
        start++;
        end--;
        
        *(start - 1) = temp_end;
        *(end + 1) = temp_start;
    }
}
