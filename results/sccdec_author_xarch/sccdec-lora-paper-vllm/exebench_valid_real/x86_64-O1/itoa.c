 void sub_112e(unsigned long int param1, char *param2) {
    char *ptr;
    ptr = param2;
    do {
        *ptr++ = (param1 % 10) + '0';
        param1 /= 10;
    } while (param1 != 0);
    *ptr-- = '\0';
    do {
        *ptr-- = (param1 % 10) + '0';
        param1 /= 10;
    } while (param1 != 0);
    return;
}
