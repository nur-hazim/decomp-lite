void func0(int n, int *min, int *max) {
    *min = -1;
    *max = 10;
    while (n!= 0) {
        if (n % 10 < *min)
            *min = n % 10;
        if (n % 10 > *max)
            *max = n % 10;
        n /= 10;
    }
}
