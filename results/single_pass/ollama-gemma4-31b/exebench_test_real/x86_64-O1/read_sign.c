#include <stddef.h>

const char *parse_sign(const char *str, int *sign) {
    if (str[0] == '-') {
        *sign = -1;
        return str + 1;
    } else {
        *sign = 1;
        return str;
    }
}
