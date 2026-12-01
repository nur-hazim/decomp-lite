 long sub_10f9(char *s) {
    long sum = 0;
    if (s == NULL)
        return 0;
    while (*s != '\0') {
        if (*s < 'A' || *s > 'Z')
            break;
        sum += *s;
        s++;
    }
    return sum;
}
