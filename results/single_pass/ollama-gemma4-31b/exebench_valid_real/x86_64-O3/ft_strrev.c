#include <string.h>

char *reverse_string(char *str) {
    if (!str || *str == '\0') {
        return str;
    }

    int len = (int)strlen(str + 1);
    if (len <= 0) {
        return str;
    }

    int i = 0;
    int j = len;
    while (i < j) {
        char temp_j = str[j];
        char temp_i = str[i];
        str[j] = temp_i;
        j--;
        str[i] = temp_j;
        i++;
    }

    return str;
}
