struct sub_10f9_t sub_10f9(long x) {
    long i;
    struct sub_10f9_t result;
    result.x = 0;
    result.y = 0;
    for (i = 1; i <= x; i++) {
        long j = i;
        long sum = 0;
        while (j > 0) {
            sum = sum * 10 + j % 10;
            j = j / 10;
        }
        if (sum == i) {
            if (i % 2 == 0) {
                result.x++;
            } else {
                result.y++;
            }
        }
    }
    return result;
}
