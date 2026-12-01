 void caesar(char *str, int key1, int key2, int len)
{
    int i, j, k, l, m, n, o;
    int flag = 0;
    if (key1 < 0)
    {
        flag = 1;
        key1 = -key1;
    }
    for (i = 0; i < len; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = (str[i] - 'A' + key1) % 26 + 'A';
            if (flag)
                str[i] += 'a' - 'A';
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = (str[i] - 'a' + key1) % 26 + 'a';
            if (!flag)
                str[i] += 'A' - 'a';
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            str[i] = (str[i] - '0' + key2) % 10 + '0';
        }
    }
}
