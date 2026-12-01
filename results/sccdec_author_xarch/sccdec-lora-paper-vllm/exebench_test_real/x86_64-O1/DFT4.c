 void sub_10f9(float *x) {
    float t1, t2, t3, t4;
    t1 = x[0] + x[1];
    t2 = x[0] - x[1];
    t3 = x[2] + x[3];
    t4 = x[2] - x[3];
    x[0] = t1 + t3;
    x[1] = t1 - t3;
    x[2] = t2 + t4;
    x[3] = t2 - t4;
}
