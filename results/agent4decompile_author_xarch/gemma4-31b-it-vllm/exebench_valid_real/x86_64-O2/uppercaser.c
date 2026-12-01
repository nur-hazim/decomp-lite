#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

void uppercaser(char *string)
{
    if (string == NULL) {
        return;
    }
    
    for (int i = 0; string[i] != '\0'; i++) {
        string[i] = (char)toupper((unsigned char)string[i]);
    }
}
