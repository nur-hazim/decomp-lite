#include <stddef.h>

void remove_duplicates(char *str) {
    if (str == NULL) {
        return;
    }

    int i = 1;
    while (str[i] != '\0') {
        for (int j = 0; j < i; j++) {
            if (str[j] == str[i]) {
                str[i] = (char)0xff;
                break;
            }
        }
        i++;
    }

    int write_idx = 1;
    int read_idx = 1;
    while (str[read_idx] != '\0') {
        if (str[read_idx] != (char)0xff) {
            str[write_idx] = str[read_idx];
            write_idx++;
        }
        read_idx++;
    }
    str[write_idx] = '\0';
}
