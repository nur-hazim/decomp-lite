long long int func0(long long int n) {
    long long int prod = 1;
    bool flag = false;
    long long int temp = n;
    if (n == 0)
        return 0;
    while (temp > 0) {
        long long int rem = temp % 10;
        if (rem % 2!= 0) {
            prod = prod * rem;
            flag = true;
        }
        temp = temp / 10;
    }
    if (flag)
        return prod;
    else
        return 0;
}
