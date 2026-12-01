 void get_max_min_digit(int n, int *max, int *min)
{
    *max = -1;
    *min = 10;
    while (n) {
        if (*max < n % 10)
            *max = n % 10;
        if (*min > n % 10)
            *min = n % 10;
        n /= 10;
    }
}
