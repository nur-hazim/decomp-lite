#include <string.h>
#include <stdlib.h>
#include <stdio.h>

char *ft_strrev(char *str)
{
    if (!str)
        return (NULL);

    int len = 0;
    while (str[len] != '\0')
    {
        len++;
    }

    if (len > 0)
    {
        int start = 0;
        int end = len - 1;
        while (start < end)
        {
            char temp = str[start];
            str[start] = str[end];
            str[end] = temp;
            start++;
            end--;
        }
    }
    return (str);
}
