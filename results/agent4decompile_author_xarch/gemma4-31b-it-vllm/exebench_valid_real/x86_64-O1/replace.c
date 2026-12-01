#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void replace(char *buf, int maxlen, char a, char b)
{
    if (buf == NULL || maxlen <= 0) {
        return;
    }

    char *end = buf + maxlen;
    while (buf < end) {
        if (*buf == '\0') {
            break;
        }
        if (*buf == a) {
            *buf = b;
        }
        buf++;
    }
}
