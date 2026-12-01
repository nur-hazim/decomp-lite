void sub_112e(unsigned long int num, char *str)
{
    char *ptr = str;
    unsigned long int temp;

    do
    {
        temp = num;
        num /= 10;
        *ptr++ = (temp - num * 10) + '0';
    } while (num);

    *ptr-- = '\0';
    sub_112f(str);
}
