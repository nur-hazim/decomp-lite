 void sub_10f9(float *x, float *y) {
    float x0, x1, y0, y1;
    x0 = x[0] + x[1];
    x1 = x[0] - x[1];
    y0 = x[2] + x[3];
    y1 = x[2] - x[3];
    x[0] = x0 + y0;
    x[2] = x0 - y0;
    x[1] = x1 + y1;
    x[3] = x1 - y1;
}
