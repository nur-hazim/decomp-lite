long long func0(long long a[], long long n) {
    long long i = 0, sum = 0, mul = 1;
    while (1) {
        if (i == n)
            break;
        mul *= a[i];
        sum += a[i];
        i++;
    }
    return sum;
}
