#include <stddef.h>

void remove_duplicates(char *str) {
    if (str == NULL) {
        return;
    }

    if (str[1] == '\0') {
        return;
    }

    int i = 1;
    while (str[i] != '\0') {
        unsigned char current_char = (unsigned char)str[i];
        int found = 0;
        for (int j = 0; j < i; j++) {
            if ((unsigned char)str[j] == current_char) {
                found = 1;
                break;
            }
        }

        if (found) {
            str[i] = (char)0xFF;
        }
        i++;
    }

    int write_idx = 0;
    for (int read_idx = 0; str[read_idx] != '\0'; read_idx++) {
        if ((unsigned char)str[read_idx] != 0xFF) {
            str[write_idx++] = str[read_idx];
        }
    }
    str[write_idx] = '\0';
}
