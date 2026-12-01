void func0(char s1[], char s2[]) {
    int i, j, k;
    for (i = j = 0; s1[i]!= '\0'; i++) {
        k = 0;
        for (int l = 0; s2[l]!= '\0'; l++) {
            if (s1[i] == s2[l]) {
                k = 1;
            }
        }
        if (k == 0) {
            s1[j++] = s1[i];
        }
    }
    s1[j] = '\0';
}
