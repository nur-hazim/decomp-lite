char *FUN_0010115c(char *lpszPath)
{
    int i, iLen;
    char *lpszTail = NULL;

    if( lpszPath == NULL )
    {
        lpszTail = (char *)malloc(1);
        if( lpszTail )
            *lpszTail = '\0';
        return lpszTail;
    }

    iLen = strlen(lpszPath);
    for( i = iLen - 2; i > 0; i-- )
    {
        if( (FUN_00101139(lpszPath[i]) && !FUN_00101139(lpszPath[i - 1])) &&
            !FUN_00101139(lpszPath[i + 1]) )
        {
            lpszTail = (char *)malloc(2);
            if( lpszTail )
            {
                lpszTail[0] = lpszPath[i];
                lpszTail[1] = '\0';
            }
            return lpszTail;
        }
    }

    lpszTail = (char *)malloc(1);
    if( lpszTail )
        *lpszTail = '\0';
    return lpszTail;
}
