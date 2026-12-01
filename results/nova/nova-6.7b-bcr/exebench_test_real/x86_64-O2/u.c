void func0(double *x, double a, double b, double c) {
    if (a < b) {
        while (*x < a)
            *x += c;
        while (*x < b)
            *x += c;
    } else {
        while (*x > a)
            *x -= c;
        while (*x > b)
            *x -= c;
    }
}
