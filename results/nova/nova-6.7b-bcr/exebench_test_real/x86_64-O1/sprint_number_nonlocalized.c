int func0(char *s, double d) {
    int i, j, k, sign;
    int num = d;
    int dec = (d - num) * 1000000000;
    char *p = s;

    if (d < 0) {
        sign = 1;
        num = -num;
        dec = -dec;
    } else {
        sign = 0;
    }

    i = 0;
    do {
        j = num;
        num = j / 10;
        k = j % 10;
        if (num == 0 && sign == 0) {
            *p++ = k + '0';
            break;
        }
        *p++ = k + '0';
        i++;
    } while (num!= 0);

    if (sign) {
        *p++ = '-';
    }

    if (dec < 0) {
        dec = -dec;
    }

    *p++ = '.';

    for (j = 0; j < 9; j++) {
        *p++ = dec / 100000000 + '0';
        dec %= 100000000;
    }

    *p++ = '\0';

    for (j = i + 1; j > 0; j--) {
        if (*(s + j) == '0') {
            *(s + j) = '\0';
        } else {
            break;
        }
    }

    return j + 1;
}
