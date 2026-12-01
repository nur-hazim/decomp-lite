
struct Assistant sub_10f9(struct Assistant x) {
    if (x.a == 0) {
        struct Assistant ret = {0, 0};
        return ret;
    }
    long long sum = 0;
    long long sign = 1;
    for (size_t i = 0; i < x.a; i++) {
        long long y = x.b[i];
        sum += y < 0 ? -y : y;
        if (y <= 0) {
            if (y < 0) {
                sign = -sign;
            } else {
                sign = 0;
            }
        }
    }
    struct Assistant ret = {2, sum * sign};
    return ret;
}
