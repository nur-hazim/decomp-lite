 char *sub_1160(double param1, int param2, char *param3) {
    char *pf;
    char *pt;
    long i;
    int j;
    if (param1 < 0.0) {
        *param3 = '-';
        param1 = -param1;
        pf = param3 + 1;
    } else {
        pf = param3;
    }
    if (param2 < 0) {
        if (param1 < 1.0) {
            *pf = '0';
            pf++;
        } else {
            i = param1;
            do {
                *pf = (char)((i % 10) + '0');
                pf++;
                i /= 10;
            } while (i != 0);
        }
    } else {
        if (param2 > 13) {
            param2 = 13;
        }
        if (param1 < 1.0) {
            *pf = '0';
            pf++;
        } else {
            i = param1;
            do {
                *pf = (char)((i % 10) + '0');
                pf++;
                i /= 10;
            } while (i != 0);
        }
        if (param2 != 0) {
            *pf = '.';
            pf++;
            param1 -= (double)i;
            for (j = param2; j > 0; j--) {
                param1 *= 10.0;
                *pf = (char)(param1 + '0');
                pf++;
                param1 -= (double)(*pf - '0');
            }
        }
    }
    pt = pf;
    while (*(pt - 1) != '.' && *(pt - 1) == '0') {
        *pt = '\0';
        pt--;
    }
    *pf = '\0';
    return param3;
}
