#include <stddef.h>

void to_uppercase(char *str) {
    if (str == NULL) return;
    while (*str != '\0') {
        if (*str >= 'a' && *str <= 'z') {
            *str = *str - 32;
        }
        str++;
    }
}
