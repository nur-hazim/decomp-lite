#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void unhide(char *text)
{
    if (text == NULL) {
        return;
    }

    int key[3] = {3, 1, 2};
    int key_idx = 0;
    int i = 0;

    while (text[i] != '\0') {
        text[i] = text[i] - (char)key[key_idx];
        key_idx++;
        if (key_idx == 3) {
            key_idx = 0;
        }
        i++;
    }
}
