int
XML_CheckDTD(const char *dtd)
{
    int depth = 0;

    if (dtd == NULL)
        return 1;

    while (*dtd != '\0') {
        if (*dtd == '<')
            depth++;
        else if (*dtd == '>') {
            if (--depth < 0)
                return 0;
        }
        dtd++;
    }

    return (depth == 0);
}
