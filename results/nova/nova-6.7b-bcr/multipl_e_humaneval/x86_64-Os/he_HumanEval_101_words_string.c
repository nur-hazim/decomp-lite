static char **func0(const char *str)
{
    char **ret = NULL;
    size_t count = 0, i, j, k;

    if (!str)
        return NULL;

    for (i = 0; str[i];) {
        for (; str[i] && (str[i] =='' || str[i] == ','); i++)
            ;
        for (j = i; str[j] && str[j]!='' && str[j]!= ','; j++)
            ;
        if (j > i) {
            char *entry = ret? ret[count] : malloc(j - i + 1);
            if (!entry)
                goto done;
            for (k = i; k < j; k++)
                entry[k - i] = str[k];
            entry[k - i] = '\0';
            if (ret)
                ret[count] = entry;
            count++;
        }
    }

    if (count > 0) {
        ret = (char **)malloc(sizeof(char *) * (count + 1));
        if (!ret)
            goto done;
        ret[count] = NULL;
    }

done:
    return ret;
}
