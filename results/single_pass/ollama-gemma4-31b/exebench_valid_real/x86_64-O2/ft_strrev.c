#include <string.h>

char *reverse_string(char *str) {
    if (!str || *str == '\0') {
        return str;
    }

    int left = 0;
    int right = (int)strlen(str + 1);

    while (left < right) {
        char temp = str[right];
        str[right] = str[left];
        str[left] = temp;
        left++;
        right--;
    }

    return str;
}
