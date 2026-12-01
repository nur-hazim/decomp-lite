uchar **sub_1119(uchar **arg0, size_t arg1) {
    size_t i;
    size_t j;
    uchar **tmp;
    size_t tmp___0;
    uchar **tmp___1;

    i = 0;
    j = 0;
    while (i < arg1) {
        if ((*((*((arg0 + i)) + 0)) == 2)) {
            j++;
        }
        i++;
    }
    if (j == 0) {
        return 0;
    }
    tmp = (uchar **)malloc(j * sizeof(uchar *));
    i = 0;
    j = 0;
    while (i < arg1) {
        if ((*((*((arg0 + i)) + 0)) == 2)) {
            tmp[j] = *(arg0 + i);
            j++;
        }
        i++;
    }
    return tmp;
}
