char *FUN_0010115c(char *lpszPath)
{
    char *lpszReturn = NULL;
    char chTemp;
    int i, iLen;

    if (lpszPath)
    {
        iLen = strlen(lpszPath);
        for (i = iLen - 2; i > 0; i--)
        {
            chTemp = lpszPath[i];
            if (FUN_00101139(lpszPath[i]) && !FUN_00101139(lpszPath[i - 1]) && !FUN_00101139(lpszPath[i + 1]))
            {
                lpszReturn = (char *) malloc(2);
                if (lpszReturn)
                {
                    lpszReturn[0] = chTemp;
                    lpszReturn[1] = '\0';
                }
                break;
            }
        }
    }

    if (!lpszReturn)
    {
        lpszReturn = (char *) malloc(1);
        if (lpszReturn)
        {
            lpszReturn[0] = '\0';
        }
    }

    return lpszReturn;
}
