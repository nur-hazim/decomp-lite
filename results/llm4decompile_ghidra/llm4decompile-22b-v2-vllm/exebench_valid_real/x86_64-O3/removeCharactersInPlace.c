void removeChars(char *source, const char *charsToRemove)
{
    char *read = source, *write = source;
    char c, c2;

    while ((c = *read++))
    {
        for (c2 = *charsToRemove; c2 != '\0'; c2 = *(++charsToRemove))
        {
            if (c == c2)
                break;
        }

        if (c != c2)
            *write++ = c;
    }

    *write = '\0';
}
