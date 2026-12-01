void sub_10f9(double *a1, double *a2, double *a3, double *a4)
{
    double lvl;
    double lvl2;
    double lvl3;
    double lvl4;
    if (*a1 > 1.0) {
        lvl = *a1 * 0.0001;
        lvl2 = *a1 * 0.00001;
        if (*a2 >= lvl) {
            *a4 += lvl;
            *a1 -= lvl;
            *a2 -= lvl;
            if (*a1 < 0.00001) {
                lvl3 = 0.0;
            } else {
                lvl3 = ((*a1 - 0.00001) < (lvl2) ? (*a1 - 0.00001) : (lvl2));
            }
            *a3 += lvl3;
            *a1 -= lvl3;
            sub_10f9(a1, a2, a3, a4);
        } else {
            lvl4 = ((*a2) < (*a1) ? (*a2) : (*a1));
            *a4 += lvl4;
            *a1 -= lvl4;
        }
    } else {
        lvl4 = ((*a2) < (*a1) ? (*a2) : (*a1));
        *a4 += lvl4;
        *a1 -= lvl4;
    }
    *a2 = 0.0;
    return;
}
