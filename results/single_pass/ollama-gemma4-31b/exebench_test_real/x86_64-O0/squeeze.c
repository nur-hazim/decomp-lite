#include <stddef.h>

void remove_chars(char *str, const char *chars) {
    int j = 0;
    while (chars[j] != '\0') {
        int i = 0;
        int k = 0;
        while (str[k] != '\0') {
            if (str[k] != chars[j]) {
                str[i] = str[k];
                i++;
            }
            k++;
        }
        str[i] = '\0';
        j++;
    }
}
