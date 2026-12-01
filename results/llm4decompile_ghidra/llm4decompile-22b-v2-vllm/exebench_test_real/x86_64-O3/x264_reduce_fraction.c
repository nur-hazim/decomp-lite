void ReduceFraction( int *numerator, int *denominator )
{
 int n, d, r;

 n = *numerator;
 d = *denominator;

 if ( n == 0 || d == 0 )
  return;

 while ( ( r = n % d ) != 0 )
 {
  n = d;
  d = r;
 }

 *numerator /= d;
 *denominator /= d;
}
