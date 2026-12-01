wavelet_t wavelet_decompose(const double * const data, const size_t length) {
    wavelet_t wavelet;
    wavelet.length = length;
    wavelet.data = NULL;

    if (length == 0) {
        return wavelet;
    }


    double * const tmp = (double *)malloc(length * sizeof(double));
    if (tmp == NULL) {
        return wavelet;
    }


    __memcpy_chk(tmp, data, length * sizeof(double), length * sizeof(double));


    size_t i, j;
    for (i = 0; i < length - 1; ++i) {
        size_t min = i;
        for (j = i + 1; j < length; ++j) {
            if (tmp[min] > tmp[j]) {
                min = j;
            }
        }

        double t = tmp[i];
        tmp[i] = tmp[min];
        tmp[min] = t;
    }


    wavelet.data = (double *)malloc(length * sizeof(double));
    if (wavelet.data == NULL) {
        free(tmp);
        return wavelet;
    }


    size_t a = 0, b = length - 1;
    for (i = 0; i < length; ++i) {
        if (i % 2 == 0) {
            wavelet.data[i] = tmp[a++];
        } else {
            wavelet.data[i] = tmp[b--];
        }
    }

    free(tmp);
    return wavelet;
}
