char *FUN_00101160(char *lpszPath)
{
    char *lpszExt = NULL;
    int iLen;
    int i;

    if (lpszPath == NULL)
    {
        lpszExt = (char *)malloc(1);
        if (lpszExt != NULL)
        {
            *lpszExt = '\0';
        }

        return lpszExt;
    }

    iLen = strlen(lpszPath);

    for (i = iLen - 2; i >= 0; i--)
    {
        if (lpszPath[i] == '\\' || lpszPath[i] == '/' || lpszPath[i] == ':' || lpszPath[i] == ']')
        {
            break;
        }

        if (lpszPath[i] == '.' && !FUN_00101140(lpszPath[i - 1]) && !FUN_00101140(lpszPath[i + 1]))
        {
            lpszExt = (char *)malloc(2);
            if (lpszExt != NULL)
            {
                lpszExt[0] = lpszPath[i];
                lpszExt[1] = '\0';
            }

            return lpszExt;
        }
    }

    lpszExt = (char *)malloc(1);
    if (lpszExt != NULL)
    {
        *lpszExt = '\0';
    }

    return lpszExt;
}
