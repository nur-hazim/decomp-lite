void sub_114c(char *s)
{
    int i, j;
    char c;

    j = strlen(s) - 1;
    for (i = 0; i < j; i++) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
        j--;
    }
}
