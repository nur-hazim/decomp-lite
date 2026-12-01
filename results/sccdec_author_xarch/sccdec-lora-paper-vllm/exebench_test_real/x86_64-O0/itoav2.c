 void sub_10f9(int32 param1, char *param2) {
    char *l3 = param2;
    int32 l4 = param1;
    if (l4 < 0) {
        param1 = -param1;
    }
    *param2++ = (char) (param1 % 10 + '0');
    while (param1 /= 10) {
        *param2++ = (char) (param1 % 10 + '0');
    }
    if (l4 < 0) {
        *param2++ = '-';
    }
    *param2 = '\0';
    return;
}
