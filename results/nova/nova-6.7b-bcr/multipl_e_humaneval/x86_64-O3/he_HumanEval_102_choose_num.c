long long int func0(long long int a, long long int b) {
    if (a > b) {
        if (b % 2 == 0)
            return b - 1;
        else if (a >= b)
            return b - 1;
    }
    return -1;
}
