ull sub_10f9(ull *A, ull n) {
    ull i, c = 0;
    for (i = 0; i < n; i++) {
        if (A[i] > 0) {
            c++;
        } else if (A[i] < 0) {
            ull a = -A[i];
            ull sum = 0;
            while (a > 0) {
                sum += a % 10;
                a /= 10;
            }
            if (sum % 2 == 0) {
                c++;
            }
        }
    }
    return c;
}
