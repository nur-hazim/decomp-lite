#include <stddef.h>

int transform_string(char *str, int len) {
    if (len < 0 || str == NULL) {
        return 0;
    }

    if (len <= 2) {
        str[len] = '\0';
        return 1;
    }

    int flag = 0;
    unsigned char c = (unsigned char)str[0];
    char *ptr = str;

    if (len > 3 && c != 0) {
        while (ptr != str + len - 3) {
            ptr++;
            flag = (flag ^ 1) & (c >> 7);
            c = (unsigned char)*ptr;
        }
    }

    if ((unsigned char)ptr[0] != 0 && 
        (unsigned char)ptr[1] != 0 && 
        (unsigned char)ptr[2] != 0 && 
        (unsigned char)ptr[3] != 0) {
        
        str[len] = '\0';
        ptr[1] = '.';
        ptr[2] = '.';
        if (flag == 0 && (signed char)ptr[0] < 0) {
            ptr[0] = '.';
        }
    }

    return 1;
}
