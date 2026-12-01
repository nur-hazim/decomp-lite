long
last_digit_product(long a, long b)
{
    long last_digit_a = a % 10;
    if (last_digit_a < 0) {
        last_digit_a *= -1;
    }

    long last_digit_b = b % 10;
    if (last_digit_b < 0) {
        last_digit_b *= -1;
    }

    return last_digit_a * last_digit_b;
}
