void calculate_factorial_array(double *results) //fixed
{
  int i;
  
  results[0] = 1.0; //fixed
  for (i = 0; i < 20; i++) {
    results[i + 1] = results[i] * (i + 1); //fixed
  }
} //fixed
