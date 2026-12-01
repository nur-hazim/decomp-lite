long long int fibonacci(long long int n)
{
 long long int a,b,c;
 a = 0;
 b = 1;
 if(n <= 0)
 {
  return 0;
 }
 else if(n == 1)
 {
  return 1;
 }
 else
 {
  for(c = 2; c <= n; c++)
  {
   a = a + b;
   b = b + a;
  }
  return b;
 }
}
