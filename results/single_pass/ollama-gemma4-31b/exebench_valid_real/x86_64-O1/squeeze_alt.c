#include <stddef.h>

void remove_chars(char *str, const char *chars) {
    if (str == NULL || chars == NULL) {
        return;
    }

    int write_idx = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char current_char = str[i];
        int found = 0;

        for (int j = 0; chars[j] != '\0'; j++) {
            if (chars[j] == current_char) {
                found = 1;
                break;
            }
        }

        if (!found) {
            str[write_idx++] = current_char;
        }
    }
    str[write_idx] = '\0';
}
