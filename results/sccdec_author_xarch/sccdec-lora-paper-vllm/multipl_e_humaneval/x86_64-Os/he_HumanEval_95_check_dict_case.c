uchar sub_10f9()
{
    uchar i, j;
    uchar *s;
    uchar *t;
    uchar ret = 0;
    for (i = 0; i < sub_10f9_length; i++)
    {
        s = sub_10f9_data[i];
        if (s == NULL)
            return 0;
        for (j = 0; s[j] != 0; j++)
        {
            if ((s[j] >= 'A' && s[j] <= 'Z') || (s[j] >= 'a' && s[j] <= 'z'))
            {
                ret = 1;
                break;
            }
        }
        if (ret)
            break;
    }
    for (i = 0; i < sub_10f9_length; i++)
    {
        t = sub_10f9_data[i];
        if (t == NULL)
            return 0;
        for (j = 0; t[j] != 0; j++)
        {
            if ((t[j] >= 'A' && t[j] <= 'Z') || (t[j] >= 'a' && t[j] <= 'z'))
            {
                ret = 1;
                break;
            }
        }
        if (ret)
            break;
    }
    return ret;
}
