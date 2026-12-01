void add_signed_integers(int *a, int *b, uint *result)
{
  int val_a = a[0];
  int val_b = b[0];
  
  result[0] = (val_b + val_a) & 0x7fffffff;
  result[1] = (b[1] + (a[1] - ((val_b + val_a) >> 31))) & 0x7fffffff; //fixed
} //fixed
