int func0(long long int a, long long int b) {
    if (a == 1)
        return 1;
    if (b == 0)
        return 1;
    if (b == 1)
        return 0;
    if (b == -1)
        return (a == 0);
    if (a == 0)
        return 0;
    if (a % b == 0)
        return 1;
    if (a % b == 1)
        return 1;
    return 0;
}
