#include <stddef.h>

void remove_duplicates(unsigned char *s) {
    if (s == NULL) {
        return;
    }

    int i = 1;
    while (s[i] != '\0') {
        int j = 0;
        int found_duplicate = 0;
        while (j < i) {
            if (s[j] == s[i]) {
                s[i] = (unsigned char)0xFF;
                found_duplicate = 1;
                break;
            }
            j++;
        }
        i++;
    }

    i = 1;
    while (s[i] != '\0') {
        if (s[i] != (unsigned char)0xFF) {
            i++;
        } else {
            int start_idx = i;
            int end_idx = i;
            while (s[i] == (unsigned char)0xFF) {
                end_idx = i;
                i++;
            }

            int write_ptr = start_idx;
            int read_ptr = end_idx + 1;
            while (s[read_ptr] != '\0') {
                if (s[read_ptr] != (unsigned char)0xFF) {
                    s[write_ptr++] = s[read_ptr];
                }
                read_ptr++;
            }
            s[write_ptr] = '\0';
            break;
        }
    }
}
