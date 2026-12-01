void func0(char s1[], char s2[]) {
    int i, j, k;
    int c;

    for (i = j = 0; s1[i]!= '\0'; i++) {
        c = 0;
        for (k = 0; s2[k]!= '\0'; k++) {
            if (s1[i] == s2[k]) {
                c = 1;
            }
        }
        if (c == 0) {
            s1[j++] = s1[i];
        }
    }
    s1[j] = '\0';
}
