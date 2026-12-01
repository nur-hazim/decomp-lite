 void sub_10f9(char *a1, char a2)
{
    char *a3;
    a3 = a1;
    while (*a1)
    {
        *a3 = *a1;
        if (*a1 != a2)
            a3++;
        a1++;
    }
    *a3 = 0;
}
