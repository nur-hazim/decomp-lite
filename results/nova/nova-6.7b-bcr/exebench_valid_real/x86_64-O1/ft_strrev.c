char *func0(char *s) {
    int i, j;
    char temp;

    i = 0;
    while (s[i]!= '\0')
        i++;
    i--;

    j = 0;
    while (j < i) {
        temp = s[j];
        s[j] = s[i];
        s[i] = temp;
        j++;
        i--;
    }

    return s;
}
