void func0(char s1[], char s2[]) {
    int i, j, k;
    int match;

    for (i = j = 0; s1[i]!= '\0'; i++) {
        match = 0;
        for (k = 0; s2[k]!= '\0' && match!= 1; k++)
            if (s1[i] == s2[k])
                match = 1;
        if (match == 0)
            s1[j++] = s1[i];
    }
    s1[j] = '\0';
}
