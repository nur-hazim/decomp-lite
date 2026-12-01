void sub_1119(s32 arg0, char *arg1)
{
    char buf[48];
    s32 i = 0;
    s32 j = 0;
    s32 k = 0;

    if (arg0 < 0) {
        arg0 = -arg0;
        k = 1;
    }

    do {
        s32 l = arg0 % 2;
        arg0 /= 2;
        buf[i++] = l + '0';
    } while (arg0 > 0);

    if (k) {
        buf[i++] = '-';
    } else {
        buf[i++] = ' ';
    }

    do {
        arg1[j++] = buf[--i];
    } while (i >= 0);
    arg1[j - 1] = 0;
}
