#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char *ft_strcpy(char *dst, const char *src)
{
    char *save = dst;
    int i = 0;

    while (src[i] != '\0')
    {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
    return save;
}
