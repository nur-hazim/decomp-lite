struct Numbers FUN_001010f9(long long N)
{
 long long i, j, k, x, y;
 struct Numbers n;

 n.evens = 0;
 n.odds = 0;
 for (i = 1; i <= N; i++)
 {
  x = i;
  y = 0;
  while (x > 0)
  {
   j = x % 10;
   x = (x - j) / 10;
   y = y * 10 + j;
  }
  if (y == i)
  {
   if (i % 2 == 0)
    n.evens++;
   else
    n.odds++;
  }
 }
 return n;
}
