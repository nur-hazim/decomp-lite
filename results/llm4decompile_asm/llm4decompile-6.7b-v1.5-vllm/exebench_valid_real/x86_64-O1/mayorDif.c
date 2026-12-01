float sub_10f9(float *x) {
    float max = 0.0;
    float *x_ptr = x;
    while (*(++x_ptr) != 0.0) {
        float diff = *x_ptr - *(x_ptr + 1);
        if (diff >= 0.0) {
            if (diff > max) {
                max = diff;
            }
        } else {
            if (-diff > max) {
                max = -diff;
            }
        }
    }
    return max;
}
