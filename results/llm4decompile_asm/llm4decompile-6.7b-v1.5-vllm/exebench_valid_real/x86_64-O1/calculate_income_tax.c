int sub_10f9(double t, double *x, double *dx)
{
    double a;
    if (t >= 0.0) {
        if (t <= 1.0) {
            a = 1.0;
        } else {
            if (t <= 2.0) {
                a = 0.5;
            } else {
                return 1;
            }
        }
    } else {
        return 1;
    }
    *dx = a;
    *x = t * a;
    return 0;
}
