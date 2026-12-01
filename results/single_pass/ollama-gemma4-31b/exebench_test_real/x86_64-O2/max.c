int compare_and_store(int a, int b, int c, int *out) {
    if (a <= b) {
        *out = c;
        return b;
    } else {
        *out = 0;
        return a;
    }
}
