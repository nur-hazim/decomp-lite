#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void GetWord(char *out, const char *in, int max) {
    if (out == NULL || in == NULL || max <= 0) {
        return;
    }

    int i = 0;
    while (i < max - 1 && in[i] != '\0') {
        if (in[i] == ' ' || in[i] == '\t' || in[i] == '\n' || in[i] == '\r') {
            break;
        }
        out[i] = in[i];
        i++;
    }
    out[i] = '\0';
}
