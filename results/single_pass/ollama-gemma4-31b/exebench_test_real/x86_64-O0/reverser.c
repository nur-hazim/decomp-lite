#include <stddef.h>

char* reverse_string(char* s) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    int len = i;
    for (i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - i - 1];
        s[len - i - 1] = temp;
    }
    return s;
}
