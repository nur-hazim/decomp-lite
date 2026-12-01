#include <stddef.h>

void remove_duplicates(char *s) {
    if (s == NULL) {
        return;
    }

    int i = 1;
    while (s[i] != '\0') {
        int j = 0;
        while (j < i) {
            if (s[j] == s[i]) {
                s[i] = (char)0xff;
                break;
            }
            j++;
        }
        i++;
    }

    int start_idx = 0;
    int end_idx = 0;
    for (i = 1; s[i] != '\0'; i++) {
        if ((unsigned char)s[i] == 0xff) {
            start_idx = i;
            while (s[i] != '\0' && (unsigned char)s[i] == 0xff) {
                i++;
            }
            end_idx = i;
            break;
        }
    }

    if (start_idx != 0) {
        while (s[end_idx] != '\0') {
            while (s[end_idx] != '\0' && (unsigned char)s[end_idx] == 0xff) {
                end_idx++;
            }
            if (s[end_idx] == '\0') {
                break;
            }
            s[start_idx] = s[end_idx];
            start_idx++;
            s[end_idx] = (char)0xff;
            end_idx++;
        }
    }

    s[start_idx] = '\0';
}
