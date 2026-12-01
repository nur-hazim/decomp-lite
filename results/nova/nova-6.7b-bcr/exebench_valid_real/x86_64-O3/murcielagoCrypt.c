void func0(char *s) {
    for (int i = 0; s[i]!= '\0'; i++) {
        for (int j = 0; s2[j]!= '\0'; j++) {
            if (s[i] == s2[j]) {
                s[i] = s3[j];
            }
        }
    }
}
