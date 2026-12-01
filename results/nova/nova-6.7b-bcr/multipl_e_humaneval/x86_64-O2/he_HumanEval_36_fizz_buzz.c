long long func0(long long n) {
    long long i, j, k, count = 0;
    for (i = 0; i < n; i++) {
        if (i % 10 == 7 || i % 3 == 0) {
            j = i;
            while (j!= 0) {
                k = j % 10;
                if (k == 7)
                    count++;
                j = j / 10;
            }
        }
    }
    return count;
}
