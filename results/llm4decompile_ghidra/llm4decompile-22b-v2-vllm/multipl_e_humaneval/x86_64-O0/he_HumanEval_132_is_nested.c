int FUN_001010f9(char *lpszPath)
{
    int i;
    int iLen;
    int iState;

    if(lpszPath == NULL)
    {
        return 0;
    }

    iLen = strlen(lpszPath);
    iState = 0;

    for(i = 0; lpszPath[i] != '\0'; i++)
    {
        if(iState == 0)
        {
            if(lpszPath[i] == '[')
            {
                iState = 1;
            }
        }
        else if(iState == 1)
        {
            if(lpszPath[i] == '[')
            {
                iState = 2;
            }
        }
        else if(iState == 2)
        {
            if(lpszPath[i] == ']')
            {
                iState = 3;
            }
        }
        else if(iState == 3)
        {
            if(lpszPath[i] == ']')
            {
                return 1;
            }
        }
    }

    return 0;
}
