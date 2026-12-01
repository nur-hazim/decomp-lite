int func0(char s1[], char s2[], char *p) {
    int i, j;

    i = j = 0;

    while (s1[i]!= '\0') {
        while (s2[j]!= '\0') {
            if (s1[i] == s2[j]) {
                *p = s1[i];
                return 0;
            }
            j++;
        }
        j = 0;
        i++;
    }

    *p = '+';
    return 1;
}
