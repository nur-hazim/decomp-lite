#include <stddef.h>

void remove_chars(char *str, const char *chars_to_remove) {
    int i = 0;
    int j = 0;
    while (str[i] != '\0') {
        int found = 0;
        for (int k = 0; chars_to_remove[k] != '\0'; k++) {
            if (str[i] == chars_to_remove[k]) {
                found = 1;
            }
        }
        if (found == 0) {
            str[j] = str[i];
            j++;
        }
        i++;
    }
    str[j] = '\0';
}
