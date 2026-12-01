long long int func0(long long int n) {
    long long int count = 0;
    for (long long int i = 0; i < n; i++) {
        if (i % 10 == 0 || i % 10 == 6 || i % 10 == 8) {
            long long int j = i;
            while (j > 0) {
                if (j % 10 == 8)
                    count++;
                j = j / 10;
            }
        }
    }
    return count;
}
