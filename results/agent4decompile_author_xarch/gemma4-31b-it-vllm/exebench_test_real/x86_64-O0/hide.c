#include <string.h>
#include <stdint.h>

void hide(char *text)
{
    if (text == NULL) {
        return;
    }

    int index = 0;
    int key[3] = {3, 1, 2};
    
    for (int i = 0; text[i] != '\0'; i++) {
        text[i] = text[i] + (char)key[index];
        index++;
        if (index == 3) {
            index = 0;
        }
    }
}
