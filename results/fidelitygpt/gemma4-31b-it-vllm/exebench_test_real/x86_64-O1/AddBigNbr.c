void add_signed_integers(int *a, int *b, uint *result)
{
  int a_low = a[0];
  int b_low = b[0];
  int a_high = a[1];
  int b_high = b[1];

  result[0] = (a_low + b_low) & 0x7fffffff;
  result[1] = (a_high + b_high) - ((a_low + b_low) >> 31) & 0x7fffffff; //fixed
} //fixed
