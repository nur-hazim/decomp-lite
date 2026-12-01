#include <string.h>

void reverse_string(char *str) {
    if (*str == '\0') {
        return;
    }

    int len = (int)strlen(str + 1);
    int i = 0;
    int j = len;

    while (i < j) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}
