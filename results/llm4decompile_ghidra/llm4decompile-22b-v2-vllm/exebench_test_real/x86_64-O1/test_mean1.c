void
CalculateMean( double mean[2], double *data, int n )
{
 double x, y;
 int i;

 x = y = 0.0;
 for ( i = 0; i < 2 * n; i += 2 ) {
  x += data[i];
  y += data[i + 1];
 }
 mean[0] = x / n;
 mean[1] = y / n;
}
