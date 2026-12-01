vector sub_1120(vector x) {
    double min = x.d[0];
    double max = x.d[0];
    for (size_t i = 1; i < x.x; i++) {
        if (x.d[i] < min) {
            min = x.d[i];
        }
        if (x.d[i] > max) {
            max = x.d[i];
        }
    }
    double range = max - min;
    vector y = new_vector(x.x, 1);
    if (range == 0) {
        return y;
    }
    for (size_t i = 0; i < x.x; i++) {
        y.d[i] = (x.d[i] - min) / range;
    }
    return y;
}
