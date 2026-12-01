void func0(char s1[], char s2[]) {
    int i, j, k, found;

    i = j = 0;
    while (s1[i]!= '\0') {
        found = 0;
        for (k = 0; s2[k]!= '\0'; ++k)
            if (s1[i] == s2[k])
                found = 1;
        if (!found)
            s1[j++] = s1[i];
        ++i;
    }
    s1[j] = '\0';
}
