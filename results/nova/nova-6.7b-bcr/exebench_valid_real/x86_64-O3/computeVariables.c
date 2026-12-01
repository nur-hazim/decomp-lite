void func0(double x, double *restrict ret) {
    double y = x + x;
    ret[0] = y * 0.5;
    ret[1] = y;
}
