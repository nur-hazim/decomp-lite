void func0(char s[]) {
    int i, j, temp;
    for (i = 0; s[i]!= '\0'; i++)
        ;
    j = 0;
    i--;
    while (j < i) {
        temp = s[j];
        s[j] = s[i];
        s[i] = temp;
        j++;
        i--;
    }
}
