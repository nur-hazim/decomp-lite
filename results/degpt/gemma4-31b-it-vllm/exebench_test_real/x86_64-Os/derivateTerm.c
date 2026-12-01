void calculate_metrics(double factor_a, double factor_b, double *product_result, double *difference_result)
{
  // Calculate product of param_1 and param_2 and store in param_3
  *product_result = factor_a * factor_b;
  
  // Calculate difference between param_2 and a global constant and store in param_4
  *difference_result = factor_b - GLOBAL_OFFSET;
}
