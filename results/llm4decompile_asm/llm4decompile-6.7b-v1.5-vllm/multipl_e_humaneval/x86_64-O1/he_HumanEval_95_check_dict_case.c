int sub_10f9(struct sub_10f9_t x) {
    int i;
    int result = 0;
    for (i = 0; i < x.count; i++) {
        char *s = x.array[i];
        if (s == NULL) {
            return 0;
        }
        while (*s != '\0') {
            if ((*s >= 'A' && *s <= 'Z') || (*s >= 'a' && *s <= 'z')) {
                result = 1;
            }
            s++;
        }
    }
    return result;
}
