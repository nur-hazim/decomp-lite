 void sub_1160(unsigned long int param1, char *param2) {
    char *ptr;
    ptr = param2;
    while (param1 >= 10) {
        ptr++;
        param1 /= 10;
    }
    *ptr = '\0';
    do {
        *--ptr = (char)((param1 % 10) + '0');
        param1 /= 10;
    } while (param1 > 0);
}
