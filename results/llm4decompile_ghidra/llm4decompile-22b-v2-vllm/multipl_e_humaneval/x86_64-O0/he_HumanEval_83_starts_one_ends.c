long long
power(long long x)
{
 long long result = 1;
 long long i;

 if (x == 1) {
  return 1;
 }

 for (i = 2; i < x; i++) {
  result *= 10;
 }

 return result;
}
