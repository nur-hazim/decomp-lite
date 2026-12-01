int
FUN_001010f9(char *pszString, int *piValue)
{
    *piValue = 0;

    while(*pszString)
    {
        if(*pszString >= '0' && *pszString <= '9')
        {
            *piValue *= 10;
            *piValue += *pszString - '0';
        }
        else
        {
            return 1;
        }

        pszString++;
    }

    return 0;
}
