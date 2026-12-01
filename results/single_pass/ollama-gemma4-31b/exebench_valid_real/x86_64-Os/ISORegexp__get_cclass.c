#include <stddef.h>

int parse_token(const char *str, int index, int *val1, int *val2, int *val3, int *flag) {
    if (str[index] == '^') {
        index++;
        *flag = 1;
    } else {
        *flag = 0;
    }

    if (str[index] == ' ') {
        *val1 = 1;
        return 3;
    } else if (str[index] == '%') {
        *val1 = 2;
        char c = str[index + 1];
        if (c == 'd') return 2;
        if (c == 'p') return 6;
        if (c == 't') return 9;
        if (c == 'i') return 5;
        if (c == 'P') return 7;
        if (c == 'c') return 1;
        if (c == 'C') return 4;

        *val2 = index + 1;
        *val3 = index + 1;
        return 8;
    } else if (str[index] == '[') {
        *val2 = index + 2;
        int j = index;
        while (str[j] != '\0' && str[j] != ']') {
            j++;
        }
        *val3 = j - 1;
        *val1 = (j - *val2) + 1;
        return 8;
    } else {
        *val1 = 1;
        *val2 = index;
        *val3 = index;
        return 8;
    }
}
