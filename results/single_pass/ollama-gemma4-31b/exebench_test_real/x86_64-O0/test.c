#include <stddef.h>

int check_characters(char *str1, char *str2) {
    int j = 0;
    while (str1[j] != '\0') {
        int i = 0;
        int found = 0;
        while (str2[i] != '\0') {
            if (str1[j] == str2[i]) {
                found = 1;
                str2[i] = '+';
                break;
            }
            i++;
        }

        if (str2[i] == '\0' && found == 0) {
            return 0;
        }
        j++;
    }
    return 1;
}
