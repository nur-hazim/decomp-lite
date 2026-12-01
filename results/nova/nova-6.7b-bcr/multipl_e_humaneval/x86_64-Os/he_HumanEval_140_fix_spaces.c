static char *func0(const char *str)
{
    size_t len, i, j;
    char *ret;

    if (!str)
        return NULL;
    len = strlen(str);
    if (!(ret = heap_alloc(len + 1)))
        return NULL;
    for (i = j = 0; i < len; i++)
    {
        if (str[i] =='')
        {
            while (i < len && str[i] =='')
                i++;
            if (i - j > 2)
            {
                if (j > 0)
                    ret[j++] = '_';
                ret[j++] = '_';
            }
            else if (i - j > 0)
                ret[j++] = '_';
        }
        else
            ret[j++] = str[i];
    }
    ret[j] = '\0';
    return ret;
}
