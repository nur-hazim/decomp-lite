#include <string.h>

extern const char source_string[];

void filter_string(char *dest, long val) {
    int i = 0;
    int j = 0;
    unsigned char current_char = 'a';

    while (1) {
        if ((1 << i) != val) {
            dest[j++] = current_char;
        }
        i++;
        current_char = (unsigned char)source_string[i];
        if (current_char == '\0') {
            break;
        }
    }

    if (j == 0) {
        dest[0] = '0';
        dest[1] = '\0';
    } else {
        dest[j] = '\0';
    }
}
