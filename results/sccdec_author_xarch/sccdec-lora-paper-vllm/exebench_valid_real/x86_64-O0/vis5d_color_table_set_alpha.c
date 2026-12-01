uchar sub_116e(float *param, float p1) {
    param[3] = p1;
    if (p1 < 0) {
        param[5] = 0;
        param[6] = 1;
        if (p1 == -1) {
            param[2] = 0;
            param[3] = 1;
        } else {
            param[2] = 1;
        }
    } else {
        param[5] = p1;
        param[6] = p1;
        param[3] = p1;
    }
    return 0;
}
