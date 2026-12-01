#include <string.h>

char *reverse_string(char *str) {
    int i = 0;
    int j = (int)strlen(str) - 1;

    while (i < j) {
        char temp = str[j];
        str[j] = str[i];
        str[i] = temp;
        i++;
        j--;
    }

    return str;
}
