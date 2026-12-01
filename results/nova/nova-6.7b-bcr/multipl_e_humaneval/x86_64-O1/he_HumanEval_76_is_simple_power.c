bool func0(long a, long b) {
    if (a == 1)
        return true;
    if (b == 0)
        return false;
    if (b == 1)
        return false;
    if (b == -1)
        return true;
    if (a == 0)
        return true;
    if (a % b == 0)
        return true;
    return false;
}
