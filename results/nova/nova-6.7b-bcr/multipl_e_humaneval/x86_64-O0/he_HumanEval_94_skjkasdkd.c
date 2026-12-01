long long int func0(long long int *arr, long long int n) {
    long long int max = -1;
    for (long long int i = 0; i < n; i++) {
        long long int num = arr[i];
        if (num < 2)
            continue;
        bool isPrime = true;
        if (num == 2 || num == 3)
            isPrime = true;
        else if (num % 2 == 0 || num % 3 == 0)
            isPrime = false;
        else {
            for (long long int j = 5; j * j <= num; j = j + 6) {
                if (num % j == 0 || num % (j + 2) == 0) {
                    isPrime = false;
                    break;
                }
            }
        }
        if (isPrime) {
            if (max == -1 || num > max)
                max = num;
        }
    }
    if (max == -1)
        return 0;
    long long int sum = 0;
    long long int num = max;
    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}
