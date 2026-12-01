void reverseString(char str[])
{
    int i = 0, j = 0;
    char c;

    for (i = 0, j = strlen(str)-1; i < j; i++, j--)
    {
        c = str[j];
        str[j] = str[i];
        str[i] = c;
    }
}
