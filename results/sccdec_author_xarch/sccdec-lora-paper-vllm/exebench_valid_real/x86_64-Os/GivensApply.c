 void sub_112c(double *a, double *b, double c, double d) {
    double e = *a;
    double f = *b;
    *b = c * e - d * f;
    *a = c * f + d * e;
}
