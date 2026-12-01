int
FUN_0010112c(char *lpszPath, int cchPath)
{
    int cchPath_tmp;
    char *lpszPath_tmp;
    char ch;
    int fOdd;

    if (lpszPath == (0))
    {
        return 0;
    }

    if (cchPath < 0)
    {
        return 0;
    }

    if (cchPath <= 2)
    {
        if (cchPath >= 0)
        {
            lpszPath[cchPath] = '\0';
        }
        return 1;
    }

    cchPath_tmp = cchPath - 3;
    lpszPath_tmp = lpszPath;
    fOdd = 0;
    while (cchPath_tmp && *lpszPath_tmp)
    {
        ch = *(lpszPath_tmp++);
        cchPath_tmp--;
        fOdd ^= (ch & 0x80) != 0;
    }

    if (*lpszPath_tmp && *(lpszPath_tmp + 1) && *(lpszPath_tmp + 2) && *(lpszPath_tmp + 3))
    {
        if (cchPath >= 0)
        {
            lpszPath[cchPath] = '\0';
        }
        *(lpszPath_tmp + 1) = '.';
        *(lpszPath_tmp + 2) = '.';
        if (!fOdd && (*lpszPath_tmp & 0x80))
        {
            *lpszPath_tmp = '.';
        }
    }

    return 1;
}
