long long func0(long long n) {
    long long i, j, k, count = 0;
    for (i = 0; i <= n; i++) {
        j = i;
        while (j!= 0 && j % 10 == 7) {
            count++;
            j = j / 10;
        }
    }
    return count;
}
