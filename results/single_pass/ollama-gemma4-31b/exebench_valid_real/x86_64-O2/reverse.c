#include <string.h>

void reverse_string(char *s) {
    if (*s == '\0') {
        return;
    }

    int i = 0;
    int j = (int)strlen(s + 1);

    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}
