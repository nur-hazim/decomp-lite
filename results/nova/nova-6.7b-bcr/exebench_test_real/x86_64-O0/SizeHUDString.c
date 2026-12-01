void func0(char *str, int *width, int *height) {
    int w = 0, h = 0, i = 0;
    for (i = 0; str[i]!= '\0'; i++) {
        if (str[i] == '\n') {
            h++;
            i = 0;
        }
        if (i > w)
            w = i;
    }
    *width = (w + 1) * 8;
    *height = (h + 1) * 8;
}
