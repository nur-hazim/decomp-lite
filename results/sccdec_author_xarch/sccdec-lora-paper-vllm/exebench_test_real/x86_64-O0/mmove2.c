 void sub_10f9(int *arg0, int *arg1, int arg2, int arg3, int arg4, int arg5) {
    int tmp0;
    int tmp1;
    int tmp2;
    int tmp3;
    int tmp4;
    if (((*arg0) > (arg2))) {
        tmp0 = ((*arg0) - (arg2));
    } else {
        tmp0 = ((arg2) - (*arg0));
    }
    if (((*arg1) > (arg3))) {
        tmp1 = ((*arg1) - (arg3));
    } else {
        tmp1 = ((arg3) - (*arg1));
    }
    tmp2 = (((tmp1) > (tmp0)) ? (tmp1) : (tmp0));
    tmp2 = (tmp2 + 1);
    if (((arg4) < (arg2))) {
        tmp0 = ((arg2) - (arg4));
    } else {
        tmp0 = ((arg4) - (arg2));
    }
    if (((arg5) < (arg3))) {
        tmp1 = ((arg3) - (arg5));
    } else {
        tmp1 = ((arg5) - (arg3));
    }
    if ((!(tmp0))) {
        if (!(tmp1)) {
            return;
        }
    }
    if (((tmp0) > (tmp1))) {
        tmp3 = ((((tmp2 * tmp1) + (((tmp0) - (1)) / 2)) / (tmp0)));
        if (((arg5) < (arg3))) {
            (*arg1) = ((arg3) - (tmp3));
        } else {
            (*arg1) = ((arg3) + (tmp3));
        }
        if (((arg4) < (arg2))) {
            (*arg0) = ((arg2) - (tmp2));
        } else {
            (*arg0) = ((arg2) + (tmp2));
        }
    } else {
        tmp3 = ((((tmp2 * tmp0) + (((tmp1) - (1)) / 2)) / (tmp1)));
        if (((arg4) < (arg2))) {
            (*arg0) = ((arg2) - (tmp3));
        } else {
            (*arg0) = ((arg2) + (tmp3));
        }
        if (((arg5) < (arg3))) {
            (*arg1) = ((arg3) - (tmp2));
        } else {
            (*arg1) = ((arg3) + (tmp2));
        }
    }
}
