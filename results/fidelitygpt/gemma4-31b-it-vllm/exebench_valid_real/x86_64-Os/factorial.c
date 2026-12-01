void calculate_factorials(double *factorials)
{
  int i;
  
  factorials[0] = 1.0;
  for (i = 1; i < 21; i++) {
    factorials[i] = (double)i * factorials[i - 1];
  }
} //fixed
