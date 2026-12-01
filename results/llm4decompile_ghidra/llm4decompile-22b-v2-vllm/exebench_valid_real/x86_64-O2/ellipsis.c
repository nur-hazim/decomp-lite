int
FUN_00101160(char *lpszPath, int nMaxLen)
{
    char *lpszTmp;
    int bOdd;

    if (nMaxLen < 0 || lpszPath == NULL)
        return 0;

    if (nMaxLen < 3)
    {
        if (nMaxLen >= 0)
            lpszPath[nMaxLen] = 0;
        return 1;
    }

    lpszTmp = lpszPath;
    bOdd = 0;
    while (*lpszTmp && nMaxLen - 3 > 0)
    {
        bOdd ^= (*lpszTmp++ & 0x80) ? 1 : 0;
        nMaxLen--;
    }

    if (*lpszTmp && *(lpszTmp + 1) && *(lpszTmp + 2) && *(lpszTmp + 3))
    {
        *(lpszTmp++) = 0;
        *(lpszTmp++) = '.';
        *(lpszTmp++) = '.';
        if (!bOdd && (*lpszTmp & 0x80))
            *lpszTmp = '.';
    }
    return 1;
}
