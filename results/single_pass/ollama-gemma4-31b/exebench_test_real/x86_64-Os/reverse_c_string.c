#include <stddef.h>

void reverse_string(char *str) {
    if (str == NULL) {
        return;
    }

    char *end = str;
    while (*end != '\0') {
        end++;
    }
    end--;

    char *start = str;
    while (start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}
