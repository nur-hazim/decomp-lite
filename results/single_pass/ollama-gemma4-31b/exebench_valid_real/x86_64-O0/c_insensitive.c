#include <stddef.h>

int compare_strings_case_insensitive(char *str1, char *str2) {
    int i = 0;
    while (str1[i] != '\0') {
        if (str1[i] > 0x60 && str1[i] <= 0x7a) {
            str1[i] = str1[i] - 0x20;
        }
        i++;
    }

    i = 0;
    while (str2[i] != '\0') {
        if (str2[i] > 0x60 && str2[i] <= 0x7a) {
            str2[i] = str2[i] - 0x20;
        }
        i++;
    }

    i = 0;
    while (1) {
        if (str1[i] == '\0') {
            return 0;
        }
        if (str2[i] == '\0') {
            return 0;
        }

        if (str1[i] > str2[i]) {
            return 1;
        } else if (str1[i] < str2[i]) {
            return -1;
        }
        i++;
    }
}
