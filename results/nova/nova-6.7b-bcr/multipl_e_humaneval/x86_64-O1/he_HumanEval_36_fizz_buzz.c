long long int func0(long long int n) {
    long long int i, j, k, count = 0;
    for (i = 0; i < n; i++) {
        j = i;
        while (j % 2 == 0) {
            j = j / 2;
        }
        while (j % 3 == 0) {
            j = j / 3;
        }
        if (j % 10 == 7) {
            count++;
        }
    }
    return count;
}
