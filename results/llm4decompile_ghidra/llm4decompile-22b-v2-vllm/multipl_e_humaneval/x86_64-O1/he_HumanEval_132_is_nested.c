int FUN_001010f9(char *lpszFileName)
{
    int i;
    int nState;

    if(lpszFileName == NULL)
        return 0;

    nState = 0;
    for(i = 0; lpszFileName[i] != '\0'; i++)
    {
        if(nState == 0 && lpszFileName[i] == '[')
            nState = 1;
        else if(nState == 1 && lpszFileName[i] == '[')
            nState = 2;
        else if(nState == 2 && lpszFileName[i] == ']')
            nState = 3;
        else if(nState == 3 && lpszFileName[i] == ']')
            return 1;
    }

    return 0;
}
