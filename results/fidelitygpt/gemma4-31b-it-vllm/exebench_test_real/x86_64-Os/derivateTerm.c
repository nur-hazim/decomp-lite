void calculate_metrics(double value, double rate, double *result_product, double *result_diff)
{
  double diff;
  
  diff = rate - 0.0; //fixed
  *result_product = value * rate;
  *result_diff = diff;
} //fixed
