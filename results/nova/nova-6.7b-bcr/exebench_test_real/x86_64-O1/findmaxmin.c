void func0(int n, int *max, int *min) {
    *max = -1;
    *min = 10;
    while (n) {
        int digit = n % 10;
        n /= 10;
        if (digit > *max)
            *max = digit;
        if (digit < *min)
            *min = digit;
    }
}
