int update_value(float *out, int *n1, int *n2, float *val, float *array) {
    if (*n1 == 1) {
        *out = *val;
        return 1;
    }

    if (*n1 > *n2) {
        *out = *val;
        *n2 = *n1;
        array[*n1 - 2] = *val;
        return 1;
    }

    if (*n1 > 1) {
        *out = array[*n1 - 2];
    }

    return 0;
}
