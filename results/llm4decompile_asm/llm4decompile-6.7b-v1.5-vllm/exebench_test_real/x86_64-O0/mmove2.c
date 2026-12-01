void sub_10f9(int *arg1, int *arg2, int arg3, int arg4, int arg5, int arg6) {
    int tmp;
    int tmp_0;
    int tmp_1;
    int tmp_2;
    tmp = ((*arg1) < (arg3) ? (arg3) - (*arg1) : (*arg1) - (arg3));
    tmp_0 = ((*arg2) < (arg4) ? (arg4) - (*arg2) : (*arg2) - (arg4));
    tmp_1 = ((tmp) < (tmp_0) ? (tmp_0) : (tmp));
    tmp_1++;
    tmp = ((arg5) < (arg3) ? (arg3) - (arg5) : (arg5) - (arg3));
    tmp_0 = ((arg6) < (arg4) ? (arg4) - (arg6) : (arg6) - (arg4));
    if (tmp == 0 && tmp_0 == 0) {
        return;
    }
    if (tmp > tmp_0) {
        tmp_2 = (((tmp_0 * tmp_1) + ((tmp - 1) / 2)) / tmp);
        *arg2 = ((arg6) < (arg4) ? (arg4) - (tmp_2) : (arg4) + (tmp_2));
        *arg1 = ((arg5) < (arg3) ? (arg3) - (tmp_1) : (arg3) + (tmp_1));
    } else {
        tmp_2 = (((tmp * tmp_1) + ((tmp_0 - 1) / 2)) / tmp_0);
        *arg1 = ((arg5) < (arg3) ? (arg3) - (tmp_2) : (arg3) + (tmp_2));
        *arg2 = ((arg6) < (arg4) ? (arg4) - (tmp_1) : (arg4) + (tmp_1));
    }
}
