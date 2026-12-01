 void sub_10f9(double *p, double a, double b, double c) {
    double d = 0.0;
    if (a < b) {
        while (d <= a) {
            d += c;
        }
        if (d == a) {
            return;
        }
        if (d < b) {
            (*p)++;
        }
        d -= c;
    } else {
        while (d >= a) {
            d -= c;
        }
        if (d == a) {
            return;
        }
        if (d > b) {
            (*p)++;
        }
        d += c;
    }
}
