#include <stdarg.h>

#include <stdio.h>

#include <string.h>

# 1 
char*
buff_addc (char* buff, char* buffEnd, int c)
{
    int avail = buffEnd - buff;

    if (avail <= 0)
        return buff;

    if (avail == 1) {
        buff[0] = 0;
        return buff + 1;
    }

    buff[0] = (char) c;
    buff[1] = 0;
    return buff + 1;
}