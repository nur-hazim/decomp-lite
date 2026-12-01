long long func0(double *arr, long long n, double (*fun)(double),
                  long long (*fun2)(long long)) {
    long long i, sum = 0;
    for (i = 0; i!= n; i++) {
        sum += fun2(fun(arr[i]));
    }
    return sum;
}
