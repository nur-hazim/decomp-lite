void caesar(char *str, int key1, int key2, int len)
{
    int i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;
    int key11, key22;
    key11 = key1 % 26;
    key22 = key2 % 10;
    key22 += 10;
    for (i = 0; i < len; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = (str[i] - 'A' + key11) % 26 + 'A';
            if (str[i] > 'Z')
            {
                str[i] -= 26;
            }
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = (str[i] - 'a' + key11) % 26 + 'a';
            if (str[i] > 'z')
            {
                str[i] -= 26;
            }
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            str[i] = (str[i] - '0' + key22) % 10 + '0';
        }
    }
}
