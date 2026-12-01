void toPolar(char *str)
{
    int i, j;
    char *before = "CENITcenit";
    char *after = "POLARpolar";

    for (i = 0; str[i] != '\0'; i++)
    {
        for (j = 0; before[j] != '\0'; j++)
        {
            if (str[i] == before[j])
            {
                str[i] = after[j];
                break;
            }
        }
    }
}
