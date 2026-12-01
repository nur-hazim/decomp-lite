#include <string.h>

void reverse_string(char *str) {
    if (!str || *str == '\0') {
        return;
    }

    int len = (int)strlen(str + 1);
    if (len <= 0) {
        return;
    }

    int i = 0;
    int j = len;
    while (i < j) {
        char temp = str[j];
        str[j] = str[i];
        str[i] = temp;
        i++;
        j--;
    }
}
