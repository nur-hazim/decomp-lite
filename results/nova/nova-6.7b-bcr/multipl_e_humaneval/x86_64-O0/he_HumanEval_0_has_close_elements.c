int func0(VEC *a, double tol) {
    size_t i, j;
    for (i = 0; i < a->shape; i++) {
        for (j = i + 1; j < a->shape; j++) {
            if (fabs(a->base_addr[i] - a->base_addr[j]) > tol) {
                return 1;
            }
        }
    }
    return 0;
}
