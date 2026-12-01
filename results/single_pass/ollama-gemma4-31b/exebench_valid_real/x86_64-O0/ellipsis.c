#include <stddef.h>

int truncate_with_ellipsis(char *str, int n) {
    if (n < 0 || str == NULL) {
        return 0;
    }

    if (n <= 2) {
        str[n] = '\0';
        return 1;
    }

    int count = n - 3;
    int flag = 0;
    char *ptr = str;

    while (*ptr != '\0' && count != 0) {
        if (flag == 0) {
            if ((signed char)*ptr < 0) {
                flag = 1;
            }
        } else {
            flag = 0;
        }
        ptr++;
        count--;
    }

    int skip_count = 3;
    while (skip_count != 0) {
        char current_char = *ptr;
        ptr++;
        if (current_char == '\0') {
            break;
        }
        skip_count--;
    }

    if (*ptr != '\0' && skip_count == 0) {
        str[n] = '\0';
        ptr--;
        *ptr = '.';
        ptr--;
        *ptr = '.';
        if (flag == 0) {
            ptr--;
            if ((signed char)*ptr < 0) {
                *ptr = '.';
            }
        }
    }

    return 1;
}
