char *func0(double num, char *buf) {
    char *p = buf, *sign, temp;
    int digit;

    if (num < 0) {
        num = -num;
        *p++ = '-';
    }

    if (num == 0) {
        *p++ = '0';
    }

    sign = p;
    while (num > 0) {
        *p++ = num % 10 + '0';
        num /= 10;
    }

    *p = '\0';
    while (sign < p) {
        if (*sign == '0') {
            sign++;
        } else {
            break;
        }
    }

    while (*sign!= '\0') {
        if (*sign == '.') {
            *(sign++) = '\0';
        }
        temp = *sign;
        *sign++ = *(--p);
        *p = temp;
    }

    *p = '\0';
    return buf;
}
