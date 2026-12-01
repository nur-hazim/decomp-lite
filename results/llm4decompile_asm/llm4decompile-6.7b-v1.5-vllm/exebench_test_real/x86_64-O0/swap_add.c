int sub_10f9(int *a, int *b)
{
 int c = *a;
 int d = *b;
 *a = d;
 *b = c;
 return c + d;
}
