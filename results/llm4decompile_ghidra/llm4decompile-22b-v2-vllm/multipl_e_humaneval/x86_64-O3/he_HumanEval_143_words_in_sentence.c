char *FUN_001011a0(char *lpszSrc)
{
    int i, j, k, l, lpszSrcLen, lpszNewLen;
    char lpszNew[128];
    char *p;
    if(lpszSrc == NULL)
    {
        return NULL;
    }
    lpszSrcLen = strlen(lpszSrc);
    lpszNewLen = 0;
    for(i = 0; i < lpszSrcLen; i++)
    {
        if(lpszSrc[i] == ' ')
        {
            continue;
        }
        for(j = i; j < lpszSrcLen; j++)
        {
            if(lpszSrc[j] == ' ')
            {
                break;
            }
        }
        if(j - i == 1)
        {
            break;
        }
        if(j - i == 2)
        {
            if(lpszNewLen > 0)
            {
                lpszNew[lpszNewLen++] = ' ';
            }
            for(k = i; k < j; k++)
            {
                lpszNew[lpszNewLen++] = lpszSrc[k];
            }
            continue;
        }
        if((j - i) % 2 == 0)
        {
            continue;
        }
        for(l = 3; l * l <= j - i; l += 2)
        {
            if((j - i) % l == 0)
            {
                break;
            }
        }
        if(l * l > j - i)
        {
            if(lpszNewLen > 0)
            {
                lpszNew[lpszNewLen++] = ' ';
            }
            for(k = i; k < j; k++)
            {
                lpszNew[lpszNewLen++] = lpszSrc[k];
            }
        }
        i = j - 1;
    }
    lpszNew[lpszNewLen++] = '\0';
    p = malloc(lpszNewLen);
    if(p == NULL)
    {
        return NULL;
    }
    p = __memcpy_chk(p, (void *)lpszNew, lpszNewLen, lpszNewLen);
    return p;
}
