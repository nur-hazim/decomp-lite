int FUN_00101160(uint8_t *buf, char *str)
{
    int i;
    for (i = 0; i < 14; i++)
    {
        if (str[i] != '*')
        {
            buf[i] = str[i];
        }
    }
    return 0;
}
