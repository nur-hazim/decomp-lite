bool
FUN_00101119(char *lpszFileName1, char *lpszFileName2)
{
    int i;
    char szFile1[256], szFile2[256];

    if (!lpszFileName1 || !lpszFileName2)
        return (lpszFileName1 == lpszFileName2);

    for (i = 0; i < 256; i++)
        szFile1[i] = 0;
    for (i = 0; i < 256; i++)
        szFile2[i] = 0;

    while (*lpszFileName1)
        szFile1[*lpszFileName1++] = 1;
    while (*lpszFileName2)
        szFile2[*lpszFileName2++] = 1;

    for (i = 0; i < 256; i++)
        if (szFile1[i] != szFile2[i])
            return 0;

    return 1;
}
