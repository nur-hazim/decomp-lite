void rot13(char *str)
{
    int i;
    char *alfa = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    char *rot13 = "NOPQRSTUVWXYZABCDEFGHIJKLMnopqrstuvwxyzabcdefghijklm";

    while (*str)
    {
        for (i = 0; alfa[i] && alfa[i] != *str; i++)
            ;
        if (alfa[i])
            *str = rot13[i];
        str++;
    }
}
