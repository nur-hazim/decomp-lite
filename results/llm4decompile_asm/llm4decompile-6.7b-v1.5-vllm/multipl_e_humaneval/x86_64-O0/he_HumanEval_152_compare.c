vector sub_1119(vector a, vector b) {
    size_t i;
    size_t n = a.size;
    vector c = {malloc(n * sizeof(double)), n};
    if (c.data == NULL && n > 0) {
        return c;
    }
    for (i = 0; i < n; i++) {
        double t = a.data[i] - b.data[i];
        c.data[i] = t < 0 ? -t : t;
    }
    return c;
}
