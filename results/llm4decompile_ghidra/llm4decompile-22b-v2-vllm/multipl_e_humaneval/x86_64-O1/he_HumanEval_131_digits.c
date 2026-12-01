long long int multiply_digits(long long int n)
{
  long long int result = 1;
  int flag = 0;
  while(n > 0)
    {
      if(n % 2 != 0)
 {
   flag = 1;
   result *= n % 10;
 }
      n /= 10;
    }
  if(flag == 0)
    return 0;
  else
    return result;
}
