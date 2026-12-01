char* isprime(long n1, long n2)
{
 long i, n;

 if (n1 > n2)
  n = n1;
 else
  n = n2;

 for (i = 2; i < n; i++)
 {
  if (n % i == 0)
   return "No";
 }
 return "Yes";
}
