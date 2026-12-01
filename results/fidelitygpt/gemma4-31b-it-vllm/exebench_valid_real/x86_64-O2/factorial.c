void calculate_factorials(double *results)
{
  long i;
  double current_val;
  
  current_val = 1.0;
  results[0] = current_val;
  i = 1;
  do {
    current_val = current_val * (double)i;
    results[i] = current_val;
    i = i + 1;
  } while (i != 21);
} //fixed
