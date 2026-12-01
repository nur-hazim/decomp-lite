void swap_if_greater(double *a, double *b) {
    if (*a > *b) {
        double temp = *a;
        *a = *b;
        *b = temp;
    }
}
