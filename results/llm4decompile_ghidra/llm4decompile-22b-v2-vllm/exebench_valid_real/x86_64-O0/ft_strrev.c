char* reverseString(char* str)
{
    int i = 0;
    int j = 0;
    char c;

    while (str[i] != '\0')
        i++;

    for (j = 0; j < i - 1 - j; j++) {
        c = str[i - 1 - j];
        str[i - 1 - j] = str[j];
        str[j] = c;
    }

    return str;
}
