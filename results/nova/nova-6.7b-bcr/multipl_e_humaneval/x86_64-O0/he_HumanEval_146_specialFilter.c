long long int func0(long long int *arr, long long int n) {
    long long int count = 0;
    for (long long int i = 0; i < n; i++) {
        long long int num = arr[i];
        if (num > 10) {
            long long int rem = num % 10;
            if (rem % 2!= 0) {
                long long int temp = num;
                while (temp > 9) {
                    temp = temp / 10;
                }
                if (temp % 2!= 0) {
                    count++;
                }
            }
        }
    }
    return count;
}
