 void sub_10f9(char *a1, int a2, int *a3)
{
    char c;
    c = a1[a2];
    if (c >= 'a' && c <= 'z')
    {
        if (*a3 == 1)
        {
            a1[a2] = a1[a2] - 0x20;
            *a3 = 0;
        }
    }
    else if (c >= '0' && c <= '9')
    {
        *a3 = 0;
    }
    else if (c >= 'A' && c <= 'Z')
    {
        *a3 = 1;
    }
}
