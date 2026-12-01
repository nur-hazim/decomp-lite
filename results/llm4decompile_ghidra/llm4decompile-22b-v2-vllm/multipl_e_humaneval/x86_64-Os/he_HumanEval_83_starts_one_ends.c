long long
power(long long n)
{
 long long i, result = 1;
 for (i = 2; i < n; i++)
  result *= 10;
 return result;
}
