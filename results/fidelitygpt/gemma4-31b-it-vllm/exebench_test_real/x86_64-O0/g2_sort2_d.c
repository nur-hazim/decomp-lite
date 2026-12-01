void swap_doubles(double *a, double *b)
{
  if (*b < *a) {
    double temp = *a;
    *a = *b;
    *b = temp;
  }
} //fixed
