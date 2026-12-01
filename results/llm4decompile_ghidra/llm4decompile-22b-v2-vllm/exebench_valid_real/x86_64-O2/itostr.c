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

    if (len > 1) {
        char *begin = buf;
        char *end = buf + len - 1;
        if (sign) {
            begin++;
        }

        while (begin < end) {
            char tmp = *begin;
            *begin++ = *end;
            *end-- = tmp;
        }
    }

    return len;
}
