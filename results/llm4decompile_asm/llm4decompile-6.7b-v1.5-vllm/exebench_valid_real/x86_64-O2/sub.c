void caesar(char *str, int key1, int key2, int len)
{
    int i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;
    int key11, key22;
    key11 = key1 % 26;
    key22 = key2 % 10;
    if (key1 < 0)
        key11 = key11 % 2;
    for (i = 0; i < len; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            j = str[i] - 'A';
            k = (j + key11) % 26;
            if (key11 % 2 == 0)
                l = 'A';
            else
                l = 'a';
            m = k + l;
            str[i] = m;
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            n = str[i] - 'a';
            o = (n + key11) % 26;
            if (key11 % 2 == 0)
                p = 'a';
            else
                p = 'A';
            q = o + p;
            str[i] = q;
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            r = str[i] - '0';
            s = (r + key22) % 10;
            t = s + '0';
            str[i] = t;
        }
    }
}
