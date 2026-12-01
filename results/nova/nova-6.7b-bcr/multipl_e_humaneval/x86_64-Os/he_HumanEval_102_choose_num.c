long long func0(long long a, long long b) {
    if (a > b) {
        if (b % 2 == 0)
            return b;
        else if (a > b)
            return b - 1;
    }
    return -1;
}
