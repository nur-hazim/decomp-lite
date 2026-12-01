bool FUN_00101119(char *lpsz)
{
    size_t i, len;

    if (!lpsz)
        return false;

    len = strlen(lpsz);

    if (len < 3)
        return false;

    for (i = 0; i <= len - 3; i++)
    {
        if (lpsz[i] == lpsz[i + 1] || lpsz[i] == lpsz[i + 2] || lpsz[i + 1] == lpsz[i + 2])
            return false;
    }

    return true;
}
