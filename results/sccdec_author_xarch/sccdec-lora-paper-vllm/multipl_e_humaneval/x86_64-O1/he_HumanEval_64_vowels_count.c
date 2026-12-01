ull sub_1119(char *s) {
    ull len, i, count = 0;
    if (s == NULL)
        return 0;
    len = strlen(s);
    for (i = 0; i < len; i++) {
        switch (s[i]) {
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                count++;
                break;
            case 'Y':
            case 'y':
                if (i == len - 1)
                    count++;
                break;
        }
    }
    return count;
}
