#include <string.h>

int transform_string(char *str, int val1, int val2) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    if (len > 1024) {
        len = 1024;
        str[len] = '\0';
    }

    int offset1 = val1 % 26;
    int offset2 = val2 % 15;
    int flag = (val1 < 0 && (val1 & 1));

    for (int i = 0; i < len; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            int v = (str[i] - 'A' + offset1) % 26;
            int is_odd = (v - 65) & 1;
            char case_char = (flag != is_odd) ? 'a' : 'A';
            str[i] = v + case_char;
        } else if (str[i] >= 'a' && str[i] <= 'z') {
            int v = (str[i] - 'a' + offset1) % 26;
            int is_odd = (v - 65) & 1;
            char case_char = (flag != is_odd) ? 'A' : 'a';
            str[i] = v + case_char;
        } else if (str[i] >= '0' && str[i] <= '9') {
            str[i] = ((str[i] - '0' + offset2) % 15) + '0';
        }
    }

    int rem = len % 4;
    for (int i = 0; i < len - rem; i += 4) {
        char tmp = str[i];
        str[i] = str[i + 2];
        str[i + 2] = tmp;
        tmp = str[i + 1];
        str[i + 1] = str[i + 3];
        str[i + 3] = tmp;
    }

    if (rem == 2) {
        char tmp = str[len - 2];
        str[len - 2] = str[len - 1];
        str[len - 1] = tmp;
    } else if (rem == 3) {
        char tmp = str[len - 3];
        str[len - 3] = str[len - 1];
        str[len - 1] = tmp;
    }

    return len;
}
