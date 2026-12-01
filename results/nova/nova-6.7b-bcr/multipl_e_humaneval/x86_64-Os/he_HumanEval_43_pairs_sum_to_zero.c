bool func0(long long int *a, long long int n) {
    long long int i = 0;
    while (i!= n) {
        if (a[i] + a[n] == 0)
            return true;
        i++;
    }
    return false;
}
