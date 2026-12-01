int FUN_001010f9(char *lpszFileName)
{
    int nState = 0;
    char ch;

    if (lpszFileName == NULL)
        return 0;

    while ((ch = *lpszFileName++) != 0)
    {
        if (nState == 0)
        {
            if (ch == '[')
                nState = 1;
        }
        else if (nState == 1)
        {
            if (ch == '[')
                nState = 2;
        }
        else if (nState == 2)
        {
            if (ch == ']')
                nState = 3;
        }
        else if (nState == 3)
        {
            if (ch == ']')
                return 1;
        }
    }

    return 0;
}
