int sub_10f9(char *s, int i, int *f, int *b, int *e, int *c)
{
    if (s[i] == '^') {
        *c = 1;
        i++;
    } else {
        *c = 0;
    }
    if (s[i] == '%') {
        *f = 1;
        i++;
        switch (s[i]) {
        case 'd':
            return 2;
        case 'u':
            return 4;
        case 'l':
            return 5;
        case 'c':
            return 6;
        case 's':
            return 7;
        case 'C':
            return 9;
        }
    } else {
        *f = 2;
        switch (s[i]) {
        case '[':
            *b = ++i;
            while (s[i] && s[i] != ']')
                i++;
            *e = i - 1;
            *f = i - *b + 1;
            return 8;
        case ' ':
            return 1;
        default:
            *b = *e = i;
            return 8;
        }
    }
}
