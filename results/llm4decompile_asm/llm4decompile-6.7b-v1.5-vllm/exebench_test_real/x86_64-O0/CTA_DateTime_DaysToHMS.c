int sub_10f9(double x, int *h, int *m, int *s)
{
 int i, j, k;

 k = (int)(x * 3600.0);
 i = k / 3600;
 k -= i * 3600;
 j = k / 60;
 k -= j * 60;

 *h = i;
 *m = j;
 *s = k;

 return 0;
}
