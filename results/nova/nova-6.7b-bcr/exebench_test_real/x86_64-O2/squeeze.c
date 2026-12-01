void func0(char s1[], char s2[]) {
    int i, j, k;

    for (i = j = 0; s2[i]!= '\0'; i++) {
        for (k = 0; s1[k]!= '\0'; k++) {
            if (s2[i]!= s1[k]) {
                s1[j++] = s2[i];
            }
        }
    }
    s1[j] = '\0';
}
