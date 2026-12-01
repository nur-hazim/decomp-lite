void func0(char *dest, char *src) {
    int i = 0;
    while (src[i]!= '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
