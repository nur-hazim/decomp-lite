#include <string.h>

char* reverse_first_half(char* str) {
    if (!str || !*str) {
        return str;
    }

    int len = (int)strlen(str + 1) + 1;
    int half = len / 2;

    if (half == 0) {
        return str;
    }

    char *start = str;
    char *end = str + half - 1;
    char *mid = str + half;

    while (start != mid) {
        char tmp_end = *end;
        char tmp_start = *start;
        start++;
        end--;
        *(start - 1) = tmp_end;
        *(end + 1) = tmp_start;
    }

    return str;
}
