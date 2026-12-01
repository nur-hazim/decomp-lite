 void sub_10f9(char *a1, char *a2)
{
    int i;
    int j;
    int c;

    i = 0;
    j = 0;
    while ((c = a2[i]) != 0)
    {
        if (c == 9)
        {
            a1[j++] = '\\';
            a1[j++] = 't';
        }
        else if (c == 10)
        {
            a1[j++] = '\\';
            a1[j++] = 'n';
        }
        else
        {
            a1[j++] = c;
        }
        i++;
    }
    a1[j] = 0;
}
