void removeChars(char *source, const char *delimiters)
{
    int i, j, k;
    int flag;

    for (i = j = 0; source[i] != '\0'; i++)
    {
        flag = 0;
        for (k = 0; delimiters[k] != '\0'; k++)
        {
            if (source[i] == delimiters[k])
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
        {
            source[j++] = source[i];
        }
    }
    source[j] = '\0';
}
