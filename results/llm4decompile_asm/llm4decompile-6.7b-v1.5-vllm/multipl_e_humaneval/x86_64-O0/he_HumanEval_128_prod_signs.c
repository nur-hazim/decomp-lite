vector sub_10f9(vector a, vector b) {
    vector result;
    if (b.size == 0) {
        result.size = 0;
        result.data = NULL;
        return result;
    }
    long long sum = 0;
    long long sign = 1;
    for (size_t i = 0; i < b.size; i++) {
        long long x = b.data[i];
        sum += x < 0 ? -x : x;
        if (x > 0) {
            sign = 0;
        } else if (x < 0) {
            sign = -1;
        }
    }
    result.size = 2;
    result.data = (long long *) malloc(sizeof(long long) * 2);
    result.data[0] = sum * sign;
    result.data[1] = 0;
    return result;
}
