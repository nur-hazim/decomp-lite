uchar sub_10f9(char *s, int i, int *j, int *k, int *l, int *m) {
    if (s[i] == '^') {
        i++;
        *m = 1;
    } else {
        *m = 0;
    }
    if (s[i] == '%') {
        i++;
        *j = 2;
        switch (s[i]) {
        case 'd':
            *k = i;
            *l = i;
            return 1;
        case 'P':
            *k = i;
            *l = i;
            return 2;
        case 'c':
            *k = i;
            *l = i;
            return 3;
        case 'C':
            *k = i;
            *l = i;
            return 4;
        case 'i':
            *k = i;
            *l = i;
            return 5;
        case 'p':
            *k = i;
            *l = i;
            return 6;
        case 't':
            *k = i;
            *l = i;
            return 7;
        }
    } else if (s[i] == '[') {
        i++;
        *k = i;
        while (s[i] && s[i] != ']') {
            i++;
        }
        *l = i - 1;
        *j = i - *k + 1;
        return 8;
    } else if (s[i] == ' ') {
        *j = 1;
        return 3;
    } else {
        *j = 1;
        *k = i;
        *l = i;
        return 0;
    }
}
