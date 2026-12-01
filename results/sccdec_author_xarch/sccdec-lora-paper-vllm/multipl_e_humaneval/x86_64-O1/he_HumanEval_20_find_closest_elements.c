 struct Assistant sub_10f9(double *x, size_t n) {
    size_t i, j;
    double min_dist = 0.0, min_dist_i = 0.0, min_dist_j = 0.0;
    for (i = 0; i < n; i++) {
        min_dist = DBL_MAX;
        for (j = i + 1; j < n; j++) {
            double dist = fabs(x[i] - x[j]);
            if (dist < min_dist) {
                min_dist = dist;
                min_dist_i = x[i];
                min_dist_j = x[j];
            }
        }
    }
    struct Assistant assistant;
    assistant.min_dist = min_dist;
    assistant.min_dist_i = min_dist_i;
    assistant.min_dist_j = min_dist_j;
    return assistant;
}
