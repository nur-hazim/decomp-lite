ull sub_1119(char *s) {
    ull i, j, k;
    if (s == NULL) return 0;
    j = strlen(s);
    k = 0;
    for (i = 0; i < j; i += 2) {
        switch (s[i]) {
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
            case 'Y':
                k++;
                break;
        }
    }
    return k;
}
