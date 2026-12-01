 void sub_10f9(int a1, int a2, int *a3, int *a4, int *a5) {
    *a3 = a2 - 1;
    while (a1 < (a2 - *a3) * (a2 - *a3)) {
        a1 -= (a2 - *a3) * (a2 - *a3);
        (*a3)--;
    }
    if (a1 < (a2 - *a3) * (a2 - *a3)) {
        if (a1 < (a2 - *a3 - 1) * (a2 - *a3 - 1)) {
            *a4 = *a3 + a1 / (a2 - *a3 - 1) + 1;
            *a5 = *a3 + a1 % (a2 - *a3 - 1) + 1;
        } else {
            a1 -= (a2 - *a3 - 1) * (a2 - *a3 - 1);
            if (a1 < a2 - *a3 - 1) {
                *a5 = *a3;
                *a4 = *a3 + a1 + 1;
            } else {
                a1 -= a2 - *a3 - 1;
                if (a1 < a2 - *a3) {
                    *a5 = *a3 + a1 + 1;
                    *a4 = *a3;
                } else {
                    *a5 = *a3;
                    *a4 = *a3;
                }
            }
        }
    }
}
