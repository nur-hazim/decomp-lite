struct Numbers FUN_001010f9(long long n)
{
    struct Numbers result = {0, 0};
    for (long long i = 1; i <= n; i++) {
        long long sum = 0;
        long long x = i;
        while (x > 0) {
            sum = sum * 10 + x % 10;
            x /= 10;
        }
        if (sum == i) {
            if (i % 2 == 0)
                result.even++;
            else
                result.odd++;
        }
    }
    return result;
}
