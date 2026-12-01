int
XML_CheckDTD(const char *ptr)
{
    int level;

    if (ptr == NULL)
        return(1);

    level = 0;
    while (*ptr != '\0') {
        if (*ptr == '<')
            level++;
        else if (*ptr == '>') {
            level--;
            if (level < 0)
                return(0);
        }
        ptr++;
    }

    if (level != 0)
        return(0);

    return(1);
}
