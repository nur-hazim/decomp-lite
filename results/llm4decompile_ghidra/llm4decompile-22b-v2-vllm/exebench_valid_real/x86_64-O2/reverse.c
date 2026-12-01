void reverse(char s[])
{
    if (*s == '\0')
        return;
    int i = 0, j = strlen(s + 1);
    char c;
    while (i < j) {
        c = s[i];
        s[i] = s[j];
        s[j] = c;
        i++;
        j--;
    }
}
