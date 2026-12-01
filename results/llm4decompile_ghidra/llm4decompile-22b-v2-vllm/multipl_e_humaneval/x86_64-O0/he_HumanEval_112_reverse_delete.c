struct RETURN_TYPE remove_chars(char *str1, char *str2)
{
    struct RETURN_TYPE result;
    size_t str1_len = strlen(str1);
    size_t str2_len = strlen(str2);
    char *str = malloc(str1_len + 1);
    if (str == NULL)
    {
        result.success = false;
        return result;
    }
    size_t new_len = 0;
    for (size_t i = 0; i < str1_len; i++)
    {
        bool exists = false;
        for (size_t j = 0; j < str2_len; j++)
        {
            if (str1[i] == str2[j])
            {
                exists = true;
                break;
            }
        }
        if (!exists)
        {
            str[new_len] = str1[i];
            new_len++;
        }
    }
    str[new_len] = '\0';
    result.success = true;
    result.string = str;
    bool palindrome = true;
    for (size_t i = 0; i < new_len - 1; i++)
    {
        if (str[i] != str[new_len - 1 - i])
        {
            palindrome = false;
            break;
        }
    }
    result.palindrome = palindrome;
    return result;
}
