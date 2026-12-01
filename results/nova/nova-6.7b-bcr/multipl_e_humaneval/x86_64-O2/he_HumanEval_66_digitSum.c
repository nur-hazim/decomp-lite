long func0(char *s) {
    long sum = 0;
    if (s!= NULL) {
        while (*s!= '\0') {
            if (*s >= 'A' && *s <= 'Z') {
                sum += *s;
            }
            s++;
        }
    }
    return sum;
}
