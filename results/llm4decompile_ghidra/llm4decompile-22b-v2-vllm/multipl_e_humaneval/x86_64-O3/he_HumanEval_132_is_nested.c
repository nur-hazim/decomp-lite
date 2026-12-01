int FUN_00101100(char *lpszPath)
{
    int bFound = 0;
    char *lpszPathTmp = lpszPath;

    if (lpszPath == NULL)
    {
        return 0;
    }

    while (*lpszPathTmp)
    {
        if (*lpszPathTmp == '[')
        {
            bFound = 1;
            break;
        }

        lpszPathTmp++;
    }

    if (bFound)
    {
        while (*lpszPathTmp)
        {
            if (*lpszPathTmp == '[')
            {
                break;
            }

            lpszPathTmp++;
        }

        while (*lpszPathTmp)
        {
            if (*lpszPathTmp == ']')
            {
                break;
            }

            lpszPathTmp++;
        }

        while (*lpszPathTmp)
        {
            if (*lpszPathTmp == ']')
            {
                return 1;
            }

            lpszPathTmp++;
        }
    }

    return 0;
}
