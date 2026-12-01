void swap_doubles(double *a, double *b)
{
  double temp;
  
  temp = *a;
  if (*b < temp) {
    *a = *b;
    *b = temp;
  }
} //fixed
