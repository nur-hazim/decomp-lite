uchar sub_10f9(long *a1, long a2) {
    long i;
    long sum;
    sum = *a1;
    for (i = 0; i < a2; i++) {
        sum += a1[i];
        if (sum < 0) {
            return 1;
        }
    }
    return 0;
}
