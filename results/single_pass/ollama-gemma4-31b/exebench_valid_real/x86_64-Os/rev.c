#include <string.h>

void reverse_string(char *str) {
    int len = strlen(str);
    int i = 0;
    char *end = str + len - 1;

    while (i < len / 2) {
        char temp = str[i];
        str[i] = *end;
        *end = temp;
        i++;
        end--;
    }
}
