#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char *reverser(char *s)
{
    if (s == NULL || *s == '\0') {
        return s;
    }

    int len = 0;
    while (s[len] != '\0') {
        len++;
    }

    int i = 0;
    int j = len - 1;
    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }

    return s;
}
