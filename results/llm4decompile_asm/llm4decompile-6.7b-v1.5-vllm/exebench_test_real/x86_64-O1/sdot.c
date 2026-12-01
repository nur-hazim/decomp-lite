float sub_10f9(long n, float x[], long stridex, float y[], long stridey)
{
 float sum = 0;
 long i;

 for (i = 0; i < n; i++) {
  sum += x[i * stridex] * y[i * stridey];
 }
 return sum;
}
