struct pair count_odd_even(long n)
{
    struct pair result = {0, 0};
    if (n == 0) {
        result.even = 1;
        return result;
    }
    if (n < 0) {
        n = -n;
    }
    while (n > 0) {
        if (n % 2 == 0) {
            result.even++;
        } else {
            result.odd++;
        }
        n /= 10;
    }
    return result;
}
