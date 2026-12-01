void func0(char *str) {
    int i, j;

    i = 0;
    j = 0;
    if (!str)
        return;
    while (str[i]) {
        if (str[i]!= str[j])
            str[++j] = str[i];
        i++;
    }
    i = 0;
    while (str[i]) {
        if (str[i] == '\0')
            break;
        i++;
    }
    while (str[i]!= '\0') {
        str[i] = '\0';
        i++;
    }
}
