char *sub_1159(long p_1160)
{
    char *l_1161 = (char *)0;
    int i, j;
    char l_1162[10];
    int i_1163 = 0;
    for (i = 0; (i < 13); i++)
    {
        if (((p_1160 - g_1157[i]) < g_1157[i]))
            break;
        for (j = 0; (g_1158[i][j] != 00); j++)
        {
            l_1162[i_1163 + 1] = g_1158[i][j];
            i_1163++;
        }
    }
    l_1162[i_1163] = 00;
    l_1161 = (char *)malloc(i_1163 + 1);
    if (l_1161 != (char *)0)
    {
        __memcpy_chk(l_1161, l_1162, i_1163 + 1, i_1163 + 1);
    }
    return l_1161;
}
