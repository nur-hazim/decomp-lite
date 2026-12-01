void sub_1160(signed long int param1, int param2, int *param_3, char *param4)
{
    int i;
    signed long int lv1;
    char *ptr;

    lv1 = param1;
    i = param2;
    ptr = param4;
    *param_3 = 0;
    ptr += 16;
    *ptr = '\0';
    if (lv1 < 0)
    {
        lv1 = -lv1;
    }
    while (lv1 > 0)
    {
        ptr--;
        *ptr = lv1 % 10 + '0';
        *param_3 = *param_3 + 1;
        if (i != 0)
        {
            if (*param_3 == i)
            {
                ptr--;
                *ptr = '.';
                i = 0;
            }
        }
        lv1 /= 10;
    }
    if (param1 < 0)
    {
        ptr--;
        *ptr = '-';
        *param_3 = *param_3 + 1;
    }
    if (lv1 == 0)
    {
        ptr--;
        *ptr = '0';
        *param_3 = *param_3 + 1;
    }
}
