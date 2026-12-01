int
itoa(char *buf, int maxlen, int i)
{
    char *s = buf;
    int len = 0;
    int sign = 0;

    if (i < 0) {
        *s++ = '-';
        len++;
        sign = 1;
        if (i == INT_MIN) {
            i = -(i + 1);
            i++;
        } else {
            i = -i;
        }
    }

    do {
        if (len >= maxlen) {
            break;
        }
        *s++ = '0' + i % 10;
        len++;
        i /= 10;
    } while (i > 0);

    if (len < maxlen) {
        *s = '\0';
        char *start = buf;
        char *end = s;
        char tmp;
        while (start < end--) {
            tmp = *start;
            *start++ = *end;
            *end = tmp;
        }
    }

    if (sign) {
        len++;
    }

    return len;
}
