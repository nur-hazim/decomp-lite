static char *func0(long x) {
    int i, j;
    char *s, buf[10];
    for (i = 0; i < 13; i++)
        if (x < lg[i])
            break;
    j = 0;
    while (i < 13) {
        if (lg[i] - x < buf[j])
            buf[++j] = (lg[i] - x);
        i++;
    }
    buf[++j] = '\0';
    s = (char *)malloc(j * sizeof(char));
    s = strcpy(s, buf);
    return s;
}
