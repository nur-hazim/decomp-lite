 void sub_10f9(int *a1, double a2, double a3, double a4)
{
    double v1;
    v1 = 0.0;
    if (a2 < a3) {
        if (a2 >= 0.0) {
            while (v1 <= a2) {
                v1 += a4;
            }
        } else {
            while (v1 >= a2) {
                v1 -= a4;
            }
            if (v1 == a2) {
                v1 += a4;
            } else {
                (*a1)++;
            }
        }
    } else {
        if (a2 > a3) {
            if (a2 > 0.0) {
                while (v1 <= a2 - a4) {
                    v1 += a4;
                }
                if (v1 == a2) {
                    v1 -= a4;
                } else {
                    (*a1)++;
                }
            } else {
                while (v1 >= a2 + a4) {
                    v1 -= a4;
                }
                if (v1 == a2) {
                    v1 -= a4;
                }
            }
        }
    }
}
