void func0(char *s, int *a, int *b, int *c, int *d) {
    int i, j, k, l;
    char ch;
    bool in_bracket;

    i = j = k = l = 0;
    in_bracket = false;
    while ((ch = s[i++])!= '\0') {
        if (in_bracket) {
            if (ch == in_bracket)
                in_bracket = false;
            else if (ch == '\\')
                continue;
            else
                continue;
        }
        switch (ch) {
        case '{':
            in_bracket = ch;
            continue;
        case '}':
            in_bracket = false;
            continue;
        case '[':
            j++;
            continue;
        case ']':
            if (j == 1) {
                if (a!= NULL && k >= 0 && k < l)
                    a[k++] = l;
            } else {
                j--;
            }
            continue;
        case '(':
            k++;
            continue;
        case ')':
            if (a!= NULL && k >= 0 && k < l)
                a[k++] = l;
            if (b!= NULL)
                *b = l;
            if (c!= NULL)
                *c = l;
            return;
        default:
            l++;
            continue;
        }
    }
    if (a!= NULL)
        *a = -1;
    if (b!= NULL)
        *b = -1;
}
