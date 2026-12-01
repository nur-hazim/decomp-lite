void sub_1119(byte *a1, char *a2)
{
    int i;
    for (i = 0; a2[i] != '\0'; i++)
    {
        a1[0] = getchar();
        if (a1[0] != a2[i])
        {
            a1[1]++;
            break;
        }
    }
    a1[1]++;
    if (a2[i] == '\0')
        a1[2] = a1[1] - i;
}
