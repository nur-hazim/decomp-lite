char *removeSpaces(char *str)
{
    char *newStr = NULL;
    char temp[128];
    int newLen = 0;
    int len = 0;
    int i = 0;
    int j = 0;
    int k = 0;
    int n = 0;

    if (str != NULL)
    {
        len = strlen(str);
        while (i < len)
        {
            while (str[i] == ' ')
            {
                i++;
                if (i >= len)
                {
                    break;
                }
            }

            j = i;
            while (str[i] != ' ' && i < len)
            {
                i++;
            }

            if (i - j > 1)
            {
                if (i - j == 2)
                {
                    if (newLen > 0)
                    {
                        temp[newLen++] = ' ';
                    }

                    for (k = j; k < i; k++)
                    {
                        temp[newLen++] = str[k];
                    }
                }
                else if ((i - j) % 2 != 0)
                {
                    n = 3;
                    while (n * n <= i - j)
                    {
                        if ((i - j) % n == 0)
                        {
                            break;
                        }

                        n += 2;
                    }

                    if (n * n > i - j)
                    {
                        if (newLen > 0)
                        {
                            temp[newLen++] = ' ';
                        }

                        for (k = j; k < i; k++)
                        {
                            temp[newLen++] = str[k];
                        }
                    }
                }
            }

            if (i >= len)
            {
                break;
            }
        }

        temp[newLen] = '\0';
        newStr = (char *)malloc(newLen + 1);
        if (newStr != NULL)
        {
            __memcpy_chk(newStr, temp, newLen + 1, newLen + 1);
        }
    }

    return newStr;
}
