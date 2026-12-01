#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

char *reverser(char *s)
{
    if (s == NULL) return NULL;
    
    size_t len = 0;
    while (s[len] != '\0') {
        len++;
    }
    
    if (len == 0) return s;
    
    size_t i = 0;
    size_t j = len - 1;
    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
    
    return s;
}
