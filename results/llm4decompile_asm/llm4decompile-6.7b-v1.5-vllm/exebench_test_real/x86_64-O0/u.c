void sub_10f9(int *arg0, double arg1, double arg2, double arg3) {
    double tmp;

    tmp = 0.0;
    if (arg1 < arg2) {
        if (arg1 >= 0.0) {
            while (tmp <= arg1) {
                tmp += arg3;
            }
        } else {
            while (tmp >= arg1) {
                tmp -= arg3;
            }
            if (tmp == arg1) {
                tmp += arg3;
            } else {
                (*arg0)++;
            }
        }
        while (tmp < arg2) {
            tmp += arg3;
        }
    } else if (arg1 > arg2) {
        if (arg1 > 0.0) {
            while (tmp <= arg1) {
                tmp += arg3;
            }
            if (tmp == arg1) {
                tmp -= arg3;
            }
        } else {
            while (tmp >= arg1) {
                tmp -= arg3;
            }
            if (tmp <= arg1) {
                (*arg0)++;
            }
        }
        while (tmp > arg2) {
            tmp -= arg3;
        }
    }
}
