 void sub_10f9(char *a1, char *a2)
{
    int v2;
    int v3;
    v2 = 0;
    v3 = 0;
    while (1)
    {
        v3++;
        if (a2[v3] == '\r')
            break;
        a1[v2] = a2[v3];
        if (a2[v3] == 0)
            return;
        v2++;
        v3++;
    }
}
