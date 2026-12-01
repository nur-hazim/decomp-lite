long long int multiply(long long int a, long long int b)
{
    long long int result = 0;
    long long int x = 0;
    long long int y = 0;

    x = a % 10;
    y = b % 10;

    result = x * y;

    return result;
}
