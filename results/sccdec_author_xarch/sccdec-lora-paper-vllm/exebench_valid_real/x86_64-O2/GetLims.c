 void find_nearest_neighbor(double *data, int n, double x, int *index, int *neighbor) {
    int i, found_lower, found_upper;
    if (n == 0) {
        *index = 0;
        *neighbor = -1;
        return;
    }
    found_lower = 0;
    found_upper = 0;
    for (i = 0; i < n; i++) {
        if (data[i] >= x) {
            if (!found_lower) {
                *index = i;
                found_lower = 1;
            }
        } else {
            if (!found_upper) {
                *neighbor = i - 1;
                found_upper = 1;
            }
        }
    }
    if (found_lower) {
        if (!found_upper) {
            *neighbor = n - 1;
        }
    } else {
        *index = 0;
        *neighbor = -1;
    }
}
