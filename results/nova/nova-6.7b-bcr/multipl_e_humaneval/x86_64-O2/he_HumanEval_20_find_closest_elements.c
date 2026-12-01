struct max_min func0(double *v, size_t n) {
    struct max_min r;
    r.min = v[0];
    r.max = v[0];
    for (size_t i = 1; i < n; i++) {
        if (fabs(r.min - v[i]) < DBL_EPSILON)
            continue;
        if (r.min > v[i])
            r.min = v[i];
        if (r.max < v[i])
            r.max = v[i];
    }
    return r;
}
