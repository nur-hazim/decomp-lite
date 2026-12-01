 void sub_10f9(char *a1, int a2, int a3, int a4)
{
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int i;

    v4 = (a2 % 26) + 26;
    v5 = (a3 % 10) + 10;
    v6 = (a2 < 0 && a2 % 2);
    for (i = 0; i < a4; i++)
    {
        if (a1[i] >= 'A' && a1[i] <= 'Z')
        {
            v7 = (v4 + a1[i] - 'A') % 26;
            v8 = (v6 && (v7 - 'A') % 2) ? 'A' : 'a';
            a1[i] = v7 + v8;
        }
        else if (a1[i] >= 'a' && a1[i] <= 'z')
        {
            v7 = (v4 + a1[i] - 'a') % 26;
            v8 = (v6 && (v7 - 'A') % 2) ? 'a' : 'A';
            a1[i] = v7 + v8;
        }
        else if (a1[i] >= '0' && a1[i] <= '9')
        {
            v7 = (v5 + a1[i] - '0') % 10;
            a1[i] = v7 + '0';
        }
    }
}
