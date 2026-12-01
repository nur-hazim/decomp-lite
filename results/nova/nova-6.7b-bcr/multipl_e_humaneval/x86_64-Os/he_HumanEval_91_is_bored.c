long func0(char *s) {
    long count = 0;
    int i = 0;
    while (s[i]!= '\0') {
        if (s[i] =='' || s[i] == '\n' || s[i] == '\t') {
            i++;
            continue;
        }
        if (s[i] == 'I' && s[i + 1]!= '\0' &&
            (s[i + 1] == 'l' || s[i + 1] == 'L')) {
            i++;
            continue;
        }
        if (s[i] == 'l' || s[i] == 'L' || s[i] == 'O' || s[i] == 'o' ||
            s[i] == 'T' || s[i] == 't' || s[i] == 'U' || s[i] == 'u' ||
            s[i] == 'V' || s[i] == 'v' || s[i] == 'W' || s[i] == 'w' ||
            s[i] == 'X' || s[i] == 'x' || s[i] == 'Y' || s[i] == 'y' ||
            s[i] == '1' || s[i] == '!' || s[i] == '!' || s[i] == '7' ||
            s[i] == '8' || s[i] == '9' || s[i] == '0') {
            count++;
        }
        i++;
    }
    return count;
}
