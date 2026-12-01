void sub_10f9(char *a0, int a1, int *a2)
{
    char c = a0[a1];
    if (c >= 'a' && c <= 'z')
    {
        if (*a2 == 1)
        {
            a0[a1] -= 0x20;
            *a2 = 0;
        }
    }
    else if (c >= '0' && c <= '9')
    {
        *a2 = 0;
    }
    else if (c >= 'A' && c <= 'Z')
    {
        *a2 = 1;
    }
}
