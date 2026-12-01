#include <stddef.h>

void to_uppercase(char *str, size_t len) {
    for (size_t i = 0; i < len; ++i) {
        if (str[i] > '`') {
            str[i] -= 0x20;
        }
    }
}
