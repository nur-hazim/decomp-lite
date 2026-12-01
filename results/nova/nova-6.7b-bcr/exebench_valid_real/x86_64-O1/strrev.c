void func0(char s[]) {
    int i, j;
    char temp;

    for (i = 0; s[i]!= '\0'; i++)
        ;

    for (j = 0; j < i; j++, i--) {
        temp = s[j];
        s[j] = s[i - 1];
        s[i - 1] = temp;
    }
}
