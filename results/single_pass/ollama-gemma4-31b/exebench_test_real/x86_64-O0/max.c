int process_values(int a, int b, int c, int *out) {
    if (a > b) {
        *out = 0;
        return a;
    } else {
        *out = c;
        return b;
    }
}
