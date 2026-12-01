 void gcd(int *a, int *b) {
    int t;
    if (*a == 0 || *b == 0)
        return;
    while ((t = *a % *b) != 0) {
        *a = *b;
        *b = t;
    }
    *a = *a / *b;
    *b = *b / *a;
}
