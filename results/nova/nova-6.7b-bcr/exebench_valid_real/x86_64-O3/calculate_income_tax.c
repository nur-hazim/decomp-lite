int func0(double value, double *ret) {
    if (value < 0) {
        return 1;
    } else if (value < ratio_1) {
        *ret = value * ratio_0;
        *ret = *ret;
    } else if (value < ratio_2) {
        *ret = value * ratio_1;
        *ret = *ret;
    } else {
        *ret = value * ratio_2;
        *ret = *ret;
    }
    return 0;
}
