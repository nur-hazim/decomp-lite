 void sub_10f9(float a, float b, float c, float *r, float *g, float *b_2) {
    double a_2 = (double)a;
    double b_3 = (double)b;
    double c_2 = (double)c;
    double d = (((a_2) > (b_3) ? (a_2) : (b_3)) > (c_2) ? ((a_2) > (b_3) ? (a_2) : (b_3)) : (c_2));
    double e = (((b_3) > (a_2) ? (b_3) : (a_2)) > (c_2) ? ((b_3) > (a_2) ? (b_3) : (a_2)) : (c_2));
    double f = (((a_2) > (b_3) ? (a_2) : (b_3)) > (c_2) ? ((a_2) > (b_3) ? (a_2) : (b_3)) : (c_2));
    double g = (((b_3) > (a_2) ? (b_3) : (a_2)) > (c_2) ? ((b_3) > (a_2) ? (b_3) : (a_2)) : (c_2));
    double h = d;
    double i = (d != 0.0 ? (d - g) / d : 0.0);
    double j;
    if (i == 0.0) {
        j = 0.0;
    } else {
        double k = (d - a_2) / (d - g);
        double l = (d - b_3) / (d - g);
        double m = (d - c_2) / (d - g);
        if (a_2 == d) {
            j = m - l;
        } else if (b_3 == d) {
            j = 1.0 + k - m;
        } else if (c_2 == d) {
            j = 2.0 + l - k;
        }
        j *= 60.0;
        if (j < 0.0) {
            j += 360.0;
        }
    }
    *r = (float)(j / 2.0);
    *g = (float)i;
    *b_2 = (float)h;
}
