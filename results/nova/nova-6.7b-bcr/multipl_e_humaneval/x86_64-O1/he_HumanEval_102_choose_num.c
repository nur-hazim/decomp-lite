long long int func0(long long int a, long long int b) {
    if (a > b) {
        if (b % 2 == 0)
            return b;
        else if (b < a)
            return b - 1;
    }
    return -1;
}
