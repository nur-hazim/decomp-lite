static char *func0(long long value) {
    char *s;
    char buf[16], *p;
    int i, j;

    i = 0;
    for (j = 0; j < 13; j++) {
        p = human_units[j];
        while (value >= human_values[j]) {
            buf[i++] = *p++;
            value -= human_values[j];
        }
    }
    buf[i] = '\0';
    s = (char *)malloc(i + 1);
    if (s!= NULL)
        strcpy(s, buf);
    return s;
}
