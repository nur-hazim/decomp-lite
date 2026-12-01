void ltoa(unsigned long value, char *str)
{
    char *ptr = str;
    unsigned long valcpy = value;

    do {
        ptr++;
        valcpy = valcpy / 10;
    } while (valcpy != 0);

    *ptr = '\0';

    do {
        ptr--;
        *ptr = (value % 10) + '0';
        value = value / 10;
    } while (value != 0);
}
