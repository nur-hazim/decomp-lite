int func0(char *s, char *t) {
    int i = 0;
    while ((*s = *t)!= '\0') {
        if (*s!= '\0') {
            s++;
            t++;
            i++;
        } else {
            break;
        }
    }
    return i;
}
