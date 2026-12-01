#include <stddef.h>

void remove_duplicates(char *str) {
    if (str == NULL) {
        return;
    }

    int i = 1;
    while (str[i] != '\0') {
        unsigned char current_char = (unsigned char)str[i];
        int found_duplicate = 0;
        for (int j = 0; j < i; j++) {
            if ((unsigned char)str[j] == current_char) {
                found_duplicate = 1;
                break;
            }
        }

        if (found_duplicate) {
            str[i] = (char)0xff;
        }
        i++;
    }

    int first_marker = 1;
    while (str[first_marker] != '\0') {
        if ((unsigned char)str[first_marker] == 0xff) {
            break;
        }
        first_marker++;
    }

    if (str[first_marker] == '\0') {
        return;
    }

    int write_idx = first_marker;
    int read_idx = first_marker + 1;
    while (str[read_idx] != '\0') {
        unsigned char c = (unsigned char)str[read_idx];
        if (c != 0xff) {
            str[write_idx++] = (char)c;
        }
        read_idx++;
    }
    str[write_idx] = '\0';
}
