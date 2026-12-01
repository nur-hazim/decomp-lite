void rot13(char *str)
{
    int i;
    char *alfa = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    char *num = "01234567890";

    for (; *str != '\0'; str++) {
        for (i = 0; alfa[i] != '\0'; i++) {
            if (*str == alfa[i]) {
                *str = num[i];
                break;
            }
        }
    }
}
