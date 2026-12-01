long long int multiply_even_digits(long long int n)
{
  long long int result = 1;
  int flag = 0;
  if(n == 0)
    return 0;
  while(n > 0)
    {
      int digit = n % 10;
      if(digit % 2 != 0)
 {
   result *= digit;
   flag = 1;
 }
      n /= 10;
    }
  if(flag == 0)
    return 0;
  return result;
}
