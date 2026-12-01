#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

void to_upper(char *str)
{
    if (str == NULL) {
        return;
    }
    
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = (char)toupper((unsigned char)str[i]);
    }
}
