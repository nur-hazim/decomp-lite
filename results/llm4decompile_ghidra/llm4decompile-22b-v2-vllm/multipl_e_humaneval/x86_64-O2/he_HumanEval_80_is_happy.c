bool FUN_00101120(char *lpszModule)
{
    size_t i, j, k;

    if (lpszModule == NULL)
        return false;

    i = strlen(lpszModule);
    if (i < 3)
        return false;

    for (j = 0; j < i - 2; j++)
    {
        for (k = j + 1; k < i - 1; k++)
        {
            if (lpszModule[j] == lpszModule[k])
                return false;

            if (lpszModule[k] == lpszModule[k + 1])
                return false;

            if (lpszModule[j] == lpszModule[k + 1])
                return false;
        }
    }

    return true;
}
