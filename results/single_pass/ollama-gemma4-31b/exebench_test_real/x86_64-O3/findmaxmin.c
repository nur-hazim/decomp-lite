void find_min_max_digits(int n, int *max_digit, int *min_digit) {
    *max_digit = -1;
    *min_digit = 10;

    if (n == 0) {
        return;
    }

    while (n != 0) {
        int quotient = n / 10;
        int remainder = n - (quotient * 10);

        if (remainder > *max_digit) {
            *max_digit = remainder;
        }
        if (remainder < *min_digit) {
            *min_digit = remainder;
        }

        n = n / 10;
    }
}
