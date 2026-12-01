bool isPalindrome(char *str)
{
    size_t len = strlen(str);
    size_t len2 = strlen(str);
    char *str2 = malloc(len + 1);
    if (str2 == NULL)
        return false;
    size_t k = 0;
    for (size_t i = 0; i < len; i++)
    {
        bool flag = false;
        for (size_t j = 0; j < len2; j++)
        {
            if (str[i] == str[j])
            {
                flag = true;
                break;
            }
        }
        if (!flag)
            str2[k++] = str[i];
    }
    str2[k] = '\0';
    for (size_t i = 0; i < k / 2; i++)
    {
        if (str2[i] != str2[k - i - 1])
            return false;
    }
    return true;
}
