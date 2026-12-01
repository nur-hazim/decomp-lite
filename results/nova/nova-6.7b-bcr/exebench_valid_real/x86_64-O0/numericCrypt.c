void func0(char *s) {
    char *p1, *p2;
    int i, j;
    for (i = 0, p1 = s; *p1!= '\0'; p1++, i++) {
        for (j = 0, p2 = hex; *p2!= '\0'; p2++, j++) {
            if (*p1 == *p2) {
                *(s + i) = *(hex + j);
                break;
            }
        }
    }
}
