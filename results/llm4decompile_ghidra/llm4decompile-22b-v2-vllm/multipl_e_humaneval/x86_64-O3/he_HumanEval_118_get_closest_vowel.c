char *FUN_00101140(char *lpszPath)
{
    char *lpszReturn = NULL;
    int iPathLen = 0;
    int i = 0;

    if (lpszPath)
    {
        iPathLen = strlen(lpszPath);
        for (i = iPathLen - 2; i > 0; i--)
        {
            if ((((lpszPath[i]) >= 'A') && ((lpszPath[i]) <= 'Z')) || (((lpszPath[i]) >= 'a') && ((lpszPath[i]) <= 'z')))
            {
                if (!(((lpszPath[i - 1]) >= 'A') && ((lpszPath[i - 1]) <= 'Z')) || !(((lpszPath[i + 1]) >= 'A') && ((lpszPath[i + 1]) <= 'Z')))
                {
                    lpszReturn = (char *)malloc(2);
                    if (lpszReturn)
                    {
                        lpszReturn[0] = lpszPath[i];
                        lpszReturn[1] = '\0';
                    }
                    return lpszReturn;
                }
            }
        }
    }

    lpszReturn = (char *)malloc(1);
    if (lpszReturn)
    {
        lpszReturn[0] = '\0';
    }

    return lpszReturn;
}
