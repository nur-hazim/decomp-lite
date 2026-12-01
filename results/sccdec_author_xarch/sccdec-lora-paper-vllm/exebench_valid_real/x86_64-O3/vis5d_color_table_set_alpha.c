uchar sub_1160(float x, float y, float z, float w, float *a) {
    a[3] = x;
    if (x < 0) {
        if (x == -1) {
            a[2] = -1;
        } else {
            a[2] = 0.5;
        }
    } else {
        a[2] = x;
    }
    a[4] = x;
    a[5] = x;
    return 0;
}
