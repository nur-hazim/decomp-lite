struct maxmin func0(struct Array arr) {
    struct maxmin res;
    double min = arr.A[0];
    double max = 0;
    for (size_t i = 0; i < arr.length; i++) {
        for (size_t j = i + 1; j < arr.length; j++) {
            double diff = fabs(arr.A[i] - arr.A[j]);
            if (min > diff) {
                min = diff;
                if (arr.A[i] > arr.A[j]) {
                    res.max = arr.A[i];
                    res.min = arr.A[j];
                } else {
                    res.max = arr.A[j];
                    res.min = arr.A[i];
                }
            }
        }
    }
    res.max = max;
    res.min = min;
    return res;
}
