#include <string.h>

char *reverse_string(char *str) {
    int len = strlen(str);
    int i = 0;
    int half_len = len / 2;
    char *end = str + len - 1;

    while (i < half_len) {
        char tmp = str[i];
        str[i] = *end;
        *end = tmp;
        i++;
        end--;
    }

    return str;
}
