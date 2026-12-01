 float sub_10f9(float *x) {
    float ret = 0.0f;
    float *x_ptr = x;
    float *x_end = x + 2;
    while (x_ptr != x_end) {
        float tmp = *x_ptr - *(x_ptr + 1);
        if (tmp >= 0.0f) {
            if (tmp > ret) {
                ret = tmp;
            }
        } else {
            tmp = -tmp;
            if (tmp > ret) {
                ret = tmp;
            }
        }
        x_ptr++;
    }
    return ret;
}
